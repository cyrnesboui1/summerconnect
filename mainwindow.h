#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QDate>
#include <QtCharts/QChartView>
#include <QtCharts/QPieSeries>
#include "employe.h"

struct Conge {
    QString idEmploye;
    QDate dateDebut;
    QDate dateFin;
    QString motif;
};

namespace Ui {
class MainWindow;
}

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    // Authentification
    void on_btnVerifierAuth_clicked();

    // Employés
    void on_btnAjouter_clicked();
    void on_btnModifier_clicked();
    void on_btnSupprimer_clicked();
    void on_btnExportPDF_clicked();
    void on_searchNom_textChanged(const QString &text);
    void on_triCombo_currentIndexChanged(int index);
    void remplirChampsModifier();
    void on_idMod_textChanged(const QString &text);  // ← AJOUTÉ

    // Congés
    void on_btnAjouterConge_clicked();
    void on_btnVerifierConflits_clicked();
    void on_dateDebutConge_dateChanged(const QDate &date);
    void on_dateFinConge_dateChanged(const QDate &date);

    // Statistiques
    void on_btnGenererStats_clicked();

private:
    Ui::MainWindow *ui;

    QList<Employe> listeEmployes;
    QList<Conge> listeConges;
    QString posteUtilisateurActuel;

    // Pour les statistiques
    QChartView *chartView;
    QPieSeries *pieSeries;

    void remplirListesEmployes();
    void refreshTable();
    void genererStatistiques();
    bool detecterConflitConges(const Conge& nouveauConge, QDate* dateSuggestion = nullptr);
    void setupStats();
    void remplirComboEmployesConges();
    void setupTableView();
    void appliquerStyleModerne();
    void gererPermissions();
};

#endif // MAINWINDOW_H
