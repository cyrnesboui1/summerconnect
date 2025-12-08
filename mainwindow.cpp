#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "connection.h"
#include "employe.h"
#include <QSqlQuery>
#include <QSqlError>
#include <QMessageBox>
#include <QRegularExpressionValidator>
#include <QPrinter>
#include <QTextDocument>
#include <QTextTable>
#include <QFileDialog>
#include <QHeaderView>
#include <QStandardItemModel>
#include <QVBoxLayout>
#include <QDebug>
#include <QStyleFactory>

MainWindow::MainWindow(QWidget *parent) :
    QMainWindow(parent),
    ui(new Ui::MainWindow),
    chartView(nullptr),
    pieSeries(nullptr),
    posteUtilisateurActuel("")
{
    ui->setupUi(this);

    // Appliquer le style moderne
    appliquerStyleModerne();

    // Configuration des validateurs
    ui->numAjout->setValidator(new QRegularExpressionValidator(QRegularExpression("\\d{8}"), this));
    ui->numMod->setValidator(new QRegularExpressionValidator(QRegularExpression("\\d{8}"), this));
    ui->nomAjout->setValidator(new QRegularExpressionValidator(QRegularExpression("[A-Za-z ]+"), this));
    ui->nomMod->setValidator(new QRegularExpressionValidator(QRegularExpression("[A-Za-z ]+"), this));

    // Configuration du tableview
    setupTableView();

    // Remplir les combobox
    ui->sexeAjout->addItems({"Homme", "Femme"});
    ui->sexeMod->addItems({"Homme", "Femme"});
    ui->posteAjout->addItems({"Admin", "Animateur", "Développeur", "Designer", "Manager", "Commercial", "RH", "Stagiaire"});
    ui->posteMod->addItems({"Admin", "Animateur", "Développeur", "Designer", "Manager", "Commercial", "RH", "Stagiaire"});
    ui->motifConge->addItems({"Vacances", "Maladie", "Formation", "Personnel"});
    ui->triCombo->addItems({"Trier par Nom (A-Z)", "Trier par Nom (Z-A)"});

    // Configuration des dates congés
    ui->dateDebutConge->setDate(QDate::currentDate());
    ui->dateFinConge->setDate(QDate::currentDate().addDays(5));
    ui->dateDebutConge->setCalendarPopup(true);
    ui->dateFinConge->setCalendarPopup(true);

    // Setup des statistiques
    setupStats();

    // Par défaut, cacher tous les onglets sauf Authentification
    for (int i = 1; i < ui->tabWidget->count(); i++) {
        ui->tabWidget->setTabEnabled(i, false);
    }

    // Charger les données
    remplirListesEmployes();
    refreshTable();
    remplirComboEmployesConges();
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::appliquerStyleModerne()
{
    qApp->setStyle(QStyleFactory::create("Fusion"));

    QPalette palette;
    palette.setColor(QPalette::Window, QColor(240, 240, 240));
    palette.setColor(QPalette::WindowText, Qt::black);
    palette.setColor(QPalette::Base, QColor(255, 255, 255));
    palette.setColor(QPalette::AlternateBase, QColor(233, 231, 227));
    palette.setColor(QPalette::ToolTipBase, Qt::white);
    palette.setColor(QPalette::ToolTipText, Qt::white);
    palette.setColor(QPalette::Text, Qt::black);
    palette.setColor(QPalette::Button, QColor(61, 132, 198));
    palette.setColor(QPalette::ButtonText, Qt::white);
    palette.setColor(QPalette::BrightText, Qt::red);
    palette.setColor(QPalette::Highlight, QColor(41, 112, 178));
    palette.setColor(QPalette::HighlightedText, Qt::white);
    qApp->setPalette(palette);
}

void MainWindow::setupTableView()
{
    QStandardItemModel *model = new QStandardItemModel(this);
    model->setHorizontalHeaderLabels({"ID", "Nom", "Email", "Téléphone", "Sexe", "Poste"});
    ui->tableEmployes->setModel(model);
    ui->tableEmployes->setSelectionBehavior(QAbstractItemView::SelectRows);
    ui->tableEmployes->setEditTriggers(QAbstractItemView::NoEditTriggers);
    ui->tableEmployes->horizontalHeader()->setStretchLastSection(true);
    ui->tableEmployes->setSortingEnabled(true);
}

void MainWindow::setupStats()
{
    pieSeries = new QPieSeries();
    chartView = new QChartView();
    chartView->setRenderHint(QPainter::Antialiasing);

    QVBoxLayout *layout = new QVBoxLayout(ui->statsWidget);
    layout->addWidget(chartView);
}

void MainWindow::on_btnVerifierAuth_clicked()
{
    QString id = ui->authId->text().trimmed();
    QString mdp = ui->authMdp->text().trimmed();

    if (id.isEmpty() || mdp.isEmpty()) {
        ui->labelAuthStatus->setText("❌ Veuillez remplir tous les champs");
        return;
    }

    // D'ABORD vérifier les comptes fixes
    if (id == "admin" && mdp == "admin123") {
        posteUtilisateurActuel = "Admin";
        QString message = QString("✅ Authentification réussie!\nPoste: %1").arg(posteUtilisateurActuel);
        ui->labelAuthStatus->setText(message);

        // Activer tous les onglets pour l'admin
        for (int i = 1; i < ui->tabWidget->count(); i++) {
            ui->tabWidget->setTabEnabled(i, true);
        }

        // Aller à l'onglet Liste
        ui->tabWidget->setCurrentIndex(4);
        return;
    }

    // ENSUITE vérifier dans la base de données
    QSqlQuery query(Connection::database());
    query.prepare("SELECT poste FROM employes WHERE id = :id AND mot_de_passe = :mdp");
    query.bindValue(":id", id);
    query.bindValue(":mdp", mdp);

    if (query.exec() && query.next()) {
        posteUtilisateurActuel = query.value(0).toString();
        QString message = QString("✅ Authentification réussie!\nPoste: %1").arg(posteUtilisateurActuel);
        ui->labelAuthStatus->setText(message);

        gererPermissions();
        ui->tabWidget->setCurrentIndex(4);
    } else {
        ui->labelAuthStatus->setText("❌ Identifiant ou mot de passe incorrect");
        ui->authMdp->clear();
    }
}

void MainWindow::gererPermissions()
{
    // Désactiver tous les onglets d'abord
    for (int i = 1; i < ui->tabWidget->count(); i++) {
        ui->tabWidget->setTabEnabled(i, false);
    }

    // Activer selon le poste
    if (posteUtilisateurActuel == "Admin") {
        // Admin : accès complet
        for (int i = 1; i < ui->tabWidget->count(); i++) {
            ui->tabWidget->setTabEnabled(i, true);
        }
    }
    else {
        // Autres postes : liste + congés + stats
        ui->tabWidget->setTabEnabled(4, true); // Liste
        ui->tabWidget->setTabEnabled(5, true); // Congés
        ui->tabWidget->setTabEnabled(6, true); // Statistiques
    }
}

void MainWindow::on_btnAjouter_clicked()
{
    // Créer un objet Employe avec les données du formulaire
    Employe nouvelEmploye(
        ui->idAjout->text().trimmed(),
        ui->nomAjout->text().trimmed(),
        ui->emailAjout->text().trimmed(),
        ui->numAjout->text().trimmed(),
        ui->sexeAjout->currentText(),
        ui->posteAjout->currentText(),
        ui->mdpAjout->text().trimmed()
        );

    // Utiliser la classe Employe pour l'ajout
    if (nouvelEmploye.ajouter()) {
        QMessageBox::information(this, "Succès", "Employé ajouté avec succès");

        // Rafraîchir l'interface
        remplirListesEmployes();
        refreshTable();
        remplirComboEmployesConges();

        // Vider les champs
        ui->idAjout->clear();
        ui->nomAjout->clear();
        ui->emailAjout->clear();
        ui->numAjout->clear();
        ui->mdpAjout->clear();
        ui->sexeAjout->setCurrentIndex(0);
        ui->posteAjout->setCurrentIndex(0);
    } else {
        QMessageBox::warning(this, "Erreur", "Erreur lors de l'ajout de l'employé");
    }
}

void MainWindow::remplirChampsModifier()
{
    QString id = ui->idMod->text().trimmed();

    if (id.isEmpty()) {
        // Vider les champs si l'ID est vide
        ui->nomMod->clear();
        ui->emailMod->clear();
        ui->numMod->clear();
        ui->sexeMod->setCurrentIndex(0);
        ui->posteMod->setCurrentIndex(0);
        ui->mdpMod->clear();
        return;
    }

    // Chercher dans la base de données directement
    QSqlQuery query(Connection::database());
    query.prepare("SELECT nom, email, num, sexe, poste FROM employes WHERE id = :id");
    query.bindValue(":id", id);

    if (query.exec() && query.next()) {
        // Remplir les champs avec les données trouvées
        ui->nomMod->setText(query.value(0).toString());
        ui->emailMod->setText(query.value(1).toString());
        ui->numMod->setText(query.value(2).toString());
        ui->sexeMod->setCurrentText(query.value(3).toString());
        ui->posteMod->setCurrentText(query.value(4).toString());
        ui->mdpMod->clear(); // Toujours vider le champ mot de passe

        qDebug() << "Employé trouvé:" << id;
    } else {
        // Vider les champs si aucun employé trouvé
        ui->nomMod->clear();
        ui->emailMod->clear();
        ui->numMod->clear();
        ui->sexeMod->setCurrentIndex(0);
        ui->posteMod->setCurrentIndex(0);
        ui->mdpMod->clear();

        qDebug() << "Aucun employé trouvé avec ID:" << id;
    }
}

void MainWindow::on_idMod_textChanged(const QString &text)
{
    Q_UNUSED(text);
    remplirChampsModifier();
}

void MainWindow::on_btnModifier_clicked()
{
    QString ancienId = ui->idMod->text().trimmed();
    if (ancienId.isEmpty()) {
        QMessageBox::warning(this, "Erreur", "Veuillez d'abord sélectionner un employé");
        return;
    }

    // Créer un objet Employe avec les nouvelles données
    Employe employeModifie(
        ui->idMod->text().trimmed(),
        ui->nomMod->text().trimmed(),
        ui->emailMod->text().trimmed(),
        ui->numMod->text().trimmed(),
        ui->sexeMod->currentText(),
        ui->posteMod->currentText(),
        ui->mdpMod->text().trimmed()
        );

    // Utiliser la classe Employe pour la modification
    if (employeModifie.modifier(ancienId)) {
        QMessageBox::information(this, "Succès", "Employé modifié avec succès");

        // Rafraîchir l'interface
        remplirListesEmployes();
        refreshTable();
        remplirComboEmployesConges();

        // Vider les champs après modification
        ui->idMod->clear();
        ui->nomMod->clear();
        ui->emailMod->clear();
        ui->numMod->clear();
        ui->sexeMod->setCurrentIndex(0);
        ui->posteMod->setCurrentIndex(0);
        ui->mdpMod->clear();
    } else {
        QMessageBox::warning(this, "Erreur", "Erreur lors de la modification de l'employé");
    }
}

void MainWindow::on_btnSupprimer_clicked()
{
    QString id = ui->idDel->text().trimmed();
    if (id.isEmpty()) {
        QMessageBox::warning(this, "Erreur", "Veuillez entrer un ID à supprimer");
        return;
    }

    QMessageBox::StandardButton reply = QMessageBox::question(this, "Confirmer",
                                                              "Voulez-vous vraiment supprimer l'employé " + id + " ?",
                                                              QMessageBox::Yes|QMessageBox::No);
    if (reply != QMessageBox::Yes) return;

    // Utiliser la classe Employe pour la suppression
    if (Employe::supprimer(id)) {
        QMessageBox::information(this, "Succès", "Employé supprimé avec succès");

        // Rafraîchir l'interface
        remplirListesEmployes();
        refreshTable();
        remplirComboEmployesConges();
        ui->idDel->clear();
    } else {
        QMessageBox::warning(this, "Erreur", "Erreur lors de la suppression de l'employé");
    }
}

void MainWindow::remplirListesEmployes()
{
    // Utiliser la classe Employe pour charger tous les employés
    listeEmployes = Employe::chargerTous();
}

void MainWindow::refreshTable()
{
    on_searchNom_textChanged(ui->searchNom->text());
}

void MainWindow::remplirComboEmployesConges()
{
    ui->comboEmployeConge->clear();
    for (const Employe& emp : listeEmployes) {
        ui->comboEmployeConge->addItem(emp.getId() + " - " + emp.getNom());
    }
}

void MainWindow::on_searchNom_textChanged(const QString &text)
{
    QStandardItemModel *model = qobject_cast<QStandardItemModel*>(ui->tableEmployes->model());
    if (!model) return;

    model->removeRows(0, model->rowCount());

    QList<Employe> employesFiltres = listeEmployes;

    if (!text.isEmpty()) {
        employesFiltres.clear();
        for (const Employe& emp : listeEmployes) {
            if (emp.getNom().contains(text, Qt::CaseInsensitive)) {
                employesFiltres.append(emp);
            }
        }
    }

    int critere = ui->triCombo->currentIndex();
    if (critere == 0) {
        std::sort(employesFiltres.begin(), employesFiltres.end(),
                  [](const Employe &a, const Employe &b) { return a.getNom() < b.getNom(); });
    } else {
        std::sort(employesFiltres.begin(), employesFiltres.end(),
                  [](const Employe &a, const Employe &b) { return a.getNom() > b.getNom(); });
    }

    for (const Employe& emp : employesFiltres) {
        QList<QStandardItem*> rowItems;
        rowItems << new QStandardItem(emp.getId());
        rowItems << new QStandardItem(emp.getNom());
        rowItems << new QStandardItem(emp.getEmail());
        rowItems << new QStandardItem(emp.getNum());
        rowItems << new QStandardItem(emp.getSexe());
        rowItems << new QStandardItem(emp.getPoste());

        for (QStandardItem* item : rowItems) {
            item->setEditable(false);
        }

        model->appendRow(rowItems);
    }
}

void MainWindow::on_triCombo_currentIndexChanged(int index)
{
    refreshTable();
}

void MainWindow::on_btnAjouterConge_clicked()
{
    if (ui->comboEmployeConge->currentText().isEmpty()) {
        QMessageBox::warning(this, "Erreur", "Veuillez sélectionner un employé");
        return;
    }

    Conge nouveauConge;
    nouveauConge.idEmploye = ui->comboEmployeConge->currentText().split(" - ").first();
    nouveauConge.dateDebut = ui->dateDebutConge->date();
    nouveauConge.dateFin = ui->dateFinConge->date();
    nouveauConge.motif = ui->motifConge->currentText();

    // Vérifier les conflits
    QDate dateSuggestion;
    if (detecterConflitConges(nouveauConge, &dateSuggestion)) {
        QMessageBox::warning(this, "Conflit détecté",
                             QString("Conflit de congés détecté. Suggestion: %1")
                                 .arg(dateSuggestion.toString("dd/MM/yyyy")));
        return;
    }

    listeConges.append(nouveauConge);
    QMessageBox::information(this, "Succès", "Congé ajouté avec succès");
}

void MainWindow::on_btnVerifierConflits_clicked()
{
    if (ui->comboEmployeConge->currentText().isEmpty()) {
        QMessageBox::warning(this, "Erreur", "Veuillez sélectionner un employé");
        return;
    }

    Conge congeTest;
    congeTest.idEmploye = ui->comboEmployeConge->currentText().split(" - ").first();
    congeTest.dateDebut = ui->dateDebutConge->date();
    congeTest.dateFin = ui->dateFinConge->date();

    QDate dateSuggestion;
    if (detecterConflitConges(congeTest, &dateSuggestion)) {
        QMessageBox::information(this, "Conflit détecté",
                                 QString("Conflit détecté. Date suggérée: %1")
                                     .arg(dateSuggestion.toString("dd/MM/yyyy")));
    } else {
        QMessageBox::information(this, "Aucun conflit", "Aucun conflit détecté pour ces dates");
    }
}

bool MainWindow::detecterConflitConges(const Conge& nouveauConge, QDate* dateSuggestion)
{
    for (const Conge& conge : listeConges) {
        if (conge.idEmploye == nouveauConge.idEmploye) {
            if ((nouveauConge.dateDebut >= conge.dateDebut && nouveauConge.dateDebut <= conge.dateFin) ||
                (nouveauConge.dateFin >= conge.dateDebut && nouveauConge.dateFin <= conge.dateFin) ||
                (nouveauConge.dateDebut <= conge.dateDebut && nouveauConge.dateFin >= conge.dateFin)) {

                if (dateSuggestion) {
                    *dateSuggestion = conge.dateFin.addDays(1);
                }
                return true;
            }
        }
    }
    return false;
}

void MainWindow::on_dateDebutConge_dateChanged(const QDate &date)
{
    if (date > ui->dateFinConge->date()) {
        ui->dateFinConge->setDate(date.addDays(1));
    }
}

void MainWindow::on_dateFinConge_dateChanged(const QDate &date)
{
    if (date < ui->dateDebutConge->date()) {
        ui->dateDebutConge->setDate(date.addDays(-1));
    }
}

void MainWindow::on_btnGenererStats_clicked()
{
    genererStatistiques();
}

void MainWindow::genererStatistiques()
{
    pieSeries->clear();

    QMap<QString, int> postesCount;
    for (const Employe& emp : listeEmployes) {
        postesCount[emp.getPoste()]++;
    }

    for (auto it = postesCount.begin(); it != postesCount.end(); ++it) {
        QPieSlice *slice = pieSeries->append(it.key(), it.value());
        slice->setExploded();
        slice->setLabelVisible(true);
        slice->setLabel(QString("%1: %2 employés").arg(it.key()).arg(it.value()));
    }

    QChart *chart = new QChart();
    chart->addSeries(pieSeries);
    chart->setTitle("Répartition des employés par poste");
    chart->setAnimationOptions(QChart::AllAnimations);

    chartView->setChart(chart);
}

void MainWindow::on_btnExportPDF_clicked()
{
    QString fileName = QFileDialog::getSaveFileName(this, "Exporter en PDF", "", "PDF Files (*.pdf)");
    if (fileName.isEmpty()) return;

    QPrinter printer(QPrinter::HighResolution);
    printer.setOutputFormat(QPrinter::PdfFormat);
    printer.setOutputFileName(fileName);

    QTextDocument document;
    QString html = "<h1>Liste des Employés</h1><table border='1'><tr><th>ID</th><th>Nom</th><th>Email</th><th>Téléphone</th><th>Sexe</th><th>Poste</th></tr>";

    for (const Employe& emp : listeEmployes) {
        html += QString("<tr><td>%1</td><td>%2</td><td>%3</td><td>%4</td><td>%5</td><td>%6</td></tr>")
        .arg(emp.getId()).arg(emp.getNom()).arg(emp.getEmail())
            .arg(emp.getNum()).arg(emp.getSexe()).arg(emp.getPoste());
    }

    html += "</table>";
    document.setHtml(html);
    document.print(&printer);

    QMessageBox::information(this, "Succès", "PDF exporté avec succès");
}
