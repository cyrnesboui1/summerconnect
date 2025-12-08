/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.7.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDateEdit>
#include <QtWidgets/QFormLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QTableView>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QTabWidget *tabWidget;
    QWidget *tab;
    QWidget *formLayoutWidget;
    QFormLayout *formLayout_2;
    QLabel *label_2;
    QLabel *label_3;
    QLineEdit *authId;
    QLineEdit *authMdp;
    QPushButton *btnVerifierAuth;
    QLabel *labelAuthStatus;
    QWidget *tab_2;
    QWidget *formLayoutWidget_2;
    QFormLayout *formLayout_3;
    QLabel *label_4;
    QLabel *label_5;
    QLabel *label_6;
    QLabel *label_7;
    QLabel *label_8;
    QLabel *label_9;
    QLabel *label_10;
    QLineEdit *numAjout;
    QLineEdit *idAjout;
    QLineEdit *emailAjout;
    QLineEdit *nomAjout;
    QLineEdit *mdpAjout;
    QComboBox *sexeAjout;
    QComboBox *posteAjout;
    QPushButton *btnAjouter;
    QWidget *tab_3;
    QWidget *formLayoutWidget_3;
    QFormLayout *formLayout_4;
    QLabel *label_11;
    QLabel *label_12;
    QLabel *label_13;
    QLabel *label_14;
    QLabel *label_15;
    QLabel *label_16;
    QLabel *label_17;
    QLineEdit *numMod;
    QLineEdit *idMod;
    QLineEdit *emailMod;
    QLineEdit *nomMod;
    QLineEdit *mdpMod;
    QComboBox *sexeMod;
    QComboBox *posteMod;
    QPushButton *btnModifier;
    QWidget *tab_4;
    QWidget *formLayoutWidget_4;
    QFormLayout *formLayout_5;
    QLabel *label_18;
    QLineEdit *idDel;
    QPushButton *btnSupprimer;
    QWidget *tab_5;
    QWidget *formLayoutWidget_5;
    QFormLayout *formLayout_6;
    QLabel *label_19;
    QLineEdit *searchNom;
    QComboBox *triCombo;
    QTableView *tableEmployes;
    QPushButton *btnExportPDF;
    QWidget *tab_6;
    QWidget *formLayoutWidget_6;
    QFormLayout *formLayout_7;
    QLabel *label_20;
    QLabel *label_23;
    QLabel *label_22;
    QLabel *label_21;
    QComboBox *comboEmployeConge;
    QDateEdit *dateDebutConge;
    QDateEdit *dateFinConge;
    QComboBox *motifConge;
    QPushButton *btnAjouterConge;
    QPushButton *btnVerifierConflits;
    QWidget *tab_7;
    QGroupBox *statsWidget;
    QPushButton *pushButton_8;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(1288, 786);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        tabWidget = new QTabWidget(centralwidget);
        tabWidget->setObjectName("tabWidget");
        tabWidget->setGeometry(QRect(50, -10, 991, 481));
        tabWidget->setStyleSheet(QString::fromUtf8("/* Th\303\250me Rose/Saumon cr\303\251atif pour l'interface d'\303\251v\303\251nements */\n"
"\n"
"/* Style g\303\251n\303\251ral de la fen\303\252tre */\n"
"QWidget {\n"
"    background-color: #fff0f5; /* Rose lavande tr\303\250s clair */\n"
"    color: #8b475d; /* Rose fonc\303\251 */\n"
"    font-family: 'Segoe UI', Arial, sans-serif;\n"
"    font-size: 14px;\n"
"}\n"
"\n"
"/* ===== STYLE DES ONGLETS (TAB WIDGET) ===== */\n"
"QTabWidget::pane {\n"
"    border: 3px solid #ffb6c1;\n"
"    border-radius: 12px;\n"
"    background: rgba(255, 255, 255, 0.9);\n"
"    margin: 5px;\n"
"}\n"
"\n"
"QTabWidget::tab-bar {\n"
"    alignment: center;\n"
"}\n"
"\n"
"QTabBar::tab {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #ffe4e9, stop: 0.4 #ffd1dc, stop: 1 #ffb6c1);\n"
"    border: 2px solid #ff91a4;\n"
"    border-bottom: none;\n"
"    border-top-left-radius: 8px;\n"
"    border-top-right-radius: 8px;\n"
"    min-width: 90px;\n"
"    padding: 10px 15px;\n"
""
                        "    margin-right: 2px;\n"
"    font-family: 'Segoe UI', Tahoma, Geneva, Verdana, sans-serif;\n"
"    font-size: 12px;\n"
"    font-weight: bold;\n"
"    color: #8b475d;\n"
"}\n"
"\n"
"QTabBar::tab:selected {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #ffffff, stop: 1 #ffd1dc);\n"
"    border: 2px solid #ff6b8b;\n"
"    font-weight: bolder;\n"
"}\n"
"\n"
"QTabBar::tab:hover {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #ffffff, stop: 1 #ff91a4);\n"
"}\n"
"\n"
"/* Style des boutons principaux */\n"
"QPushButton {\n"
"    background-color: #ffd1dc; /* Rose pastel */\n"
"    color: #8b475d;\n"
"    border: 2px solid #ffb6c1;\n"
"    border-radius: 15px;\n"
"    padding: 10px 20px;\n"
"    font-weight: bold;\n"
"    margin: 3px;\n"
"    font-size: 14px;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #ffb6c1;\n"
"    border: 2px solid #ff91a4;\n"
"}\n"
"\n"
"QPushButton:press"
                        "ed {\n"
"    background-color: #ff91a4;\n"
"}\n"
"\n"
"/* Style sp\303\251cifique pour chaque bouton avec des couleurs diff\303\251rentes */\n"
"QPushButton[text=\"Ajouter\"] {\n"
"    background-color: #ffd1dc; /* Rose clair */\n"
"    border: 2px solid #ffb6c1;\n"
"    color: #8b475d;\n"
"}\n"
"\n"
"QPushButton[text=\"Afficher\"] {\n"
"    background-color: #ffcccb; /* Saumon clair */\n"
"    border: 2px solid #ffa07a;\n"
"    color: #8b475d;\n"
"}\n"
"\n"
"QPushButton[text=\"Modifier\"] {\n"
"    background-color: #f8c8dc; /* Rose poudr\303\251 */\n"
"    border: 2px solid #f4acb6;\n"
"    color: #8b475d;\n"
"}\n"
"\n"
"QPushButton[text=\"Supprimer\"] {\n"
"    background-color: #ffb7c5; /* Rose corail */\n"
"    border: 2px solid #ff91a4;\n"
"    color: #8b475d;\n"
"}\n"
"\n"
"/* Style des champs de saisie */\n"
"QLineEdit {\n"
"    background-color: #ffffff;\n"
"    border: 2px solid #ffd1dc;\n"
"    border-radius: 10px;\n"
"    padding: 8px 12px;\n"
"    color: #8b475d;\n"
"    font-size: 14px;\n"
"}\n"
""
                        "\n"
"QLineEdit:focus {\n"
"    border: 2px solid #ff91a4;\n"
"    background-color: #fffafafa;\n"
"}\n"
"\n"
"/* Style des labels */\n"
"QLabel {\n"
"    color: #8b475d;\n"
"    font-weight: bold;\n"
"    padding: 5px;\n"
"    background-color: rgba(255, 240, 245, 0.7); /* Fond rose tr\303\250s l\303\251ger */\n"
"    border-radius: 8px;\n"
"    font-size: 14px;\n"
"}\n"
"\n"
"/* Style du titre \"Ajouter un evenement\" */\n"
"QLabel[text=\"Ajouter un evenement\"] {\n"
"    font-size: 18px;\n"
"    font-weight: bold;\n"
"    color: #8b475d;\n"
"    background-color: rgba(255, 209, 220, 0.8);\n"
"    padding: 10px;\n"
"    border-radius: 12px;\n"
"    text-align: center;\n"
"}\n"
"\n"
"/* Style du bouton \"ajouter\" en bas */\n"
"QPushButton[text=\"ajouter\"] {\n"
"    background-color: #ffb6c1; /* Rose moyen */\n"
"    border: 2px solid #ff91a4;\n"
"    color: #8b475d;\n"
"    border-radius: 20px;\n"
"    padding: 12px 25px;\n"
"    font-size: 16px;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"QPushButton[text=\"a"
                        "jouter\"]:hover {\n"
"    background-color: #ff91a4;\n"
"}\n"
"\n"
"/* Style pour les champs num\303\251riques */\n"
"QLineEdit[placeholderText=\"0\"] {\n"
"    background-color: #fffaf0;\n"
"    border: 2px solid #ffebcd;\n"
"}\n"
"\n"
"/* Style pour le champ date */\n"
"QLineEdit[text=\"1/1/2000\"] {\n"
"    background-color: #fff0f5;\n"
"    border: 2px solid #ffd1dc;\n"
"}\n"
"\n"
"/* Style pour les QTextEdit dans les table widgets */\n"
"QTextEdit {\n"
"    background-color: #ffffff;\n"
"    border: 2px solid #ffd1dc;\n"
"    border-radius: 8px;\n"
"    padding: 6px 10px;\n"
"    color: #8b475d;\n"
"    font-size: 14px;\n"
"    selection-background-color: #ffb6c1;\n"
"}\n"
"\n"
"QTextEdit:focus {\n"
"    border: 2px solid #ff91a4;\n"
"    background-color: #fffafafa;\n"
"}\n"
"\n"
"/* Style pour les QTableWidget */\n"
"QTableWidget {\n"
"    background-color: #ffffff;\n"
"    border: 2px solid #ffd1dc;\n"
"    border-radius: 8px;\n"
"    gridline-color: #ffd1dc;\n"
"    font-size: 14px;\n"
"}\n"
"\n"
"QTa"
                        "bleWidget::item {\n"
"    padding: 6px;\n"
"    border-bottom: 1px solid #ffe4e9;\n"
"    color: #8b475d;\n"
"}\n"
"\n"
"QTableWidget::item:selected {\n"
"    background-color: #ffb6c1;\n"
"    color: #8b475d;\n"
"}\n"
"\n"
"QHeaderView::section {\n"
"    background-color: #ffd1dc;\n"
"    color: #8b475d;\n"
"    padding: 8px;\n"
"    border: 1px solid #ffb6c1;\n"
"    font-weight: bold;\n"
"    font-size: 14px;\n"
"}\n"
"\n"
"/* Effets d'ombre l\303\251gers pour la profondeur */\n"
"QPushButton, QLineEdit, QLabel, QTextEdit, QTableWidget {\n"
"    border-radius: 10px;\n"
"}\n"
"\n"
"/* Style pour le layout g\303\251n\303\251ral */\n"
"QWidget#centralWidget {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #fff0f5, stop: 1 #ffe4e9);\n"
"    border-radius: 15px;\n"
"}\n"
"\n"
"/* Style pour les cases \303\240 cocher */\n"
"QCheckBox {\n"
"    color: #8b475d;\n"
"    font-size: 14px;\n"
"    spacing: 6px;\n"
"}\n"
"\n"
"QCheckBox::indicator {\n"
"    wi"
                        "dth: 16px;\n"
"    height: 16px;\n"
"    border: 2px solid #ffb6c1;\n"
"    border-radius: 4px;\n"
"    background: white;\n"
"}\n"
"\n"
"QCheckBox::indicator:checked {\n"
"    background: #ff91a4;\n"
"    border: 2px solid #ff6b8b;\n"
"}"));
        tab = new QWidget();
        tab->setObjectName("tab");
        formLayoutWidget = new QWidget(tab);
        formLayoutWidget->setObjectName("formLayoutWidget");
        formLayoutWidget->setGeometry(QRect(20, 90, 931, 311));
        formLayout_2 = new QFormLayout(formLayoutWidget);
        formLayout_2->setObjectName("formLayout_2");
        formLayout_2->setContentsMargins(0, 0, 0, 0);
        label_2 = new QLabel(formLayoutWidget);
        label_2->setObjectName("label_2");

        formLayout_2->setWidget(0, QFormLayout::LabelRole, label_2);

        label_3 = new QLabel(formLayoutWidget);
        label_3->setObjectName("label_3");

        formLayout_2->setWidget(1, QFormLayout::LabelRole, label_3);

        authId = new QLineEdit(formLayoutWidget);
        authId->setObjectName("authId");

        formLayout_2->setWidget(0, QFormLayout::FieldRole, authId);

        authMdp = new QLineEdit(formLayoutWidget);
        authMdp->setObjectName("authMdp");

        formLayout_2->setWidget(1, QFormLayout::FieldRole, authMdp);

        btnVerifierAuth = new QPushButton(formLayoutWidget);
        btnVerifierAuth->setObjectName("btnVerifierAuth");

        formLayout_2->setWidget(2, QFormLayout::FieldRole, btnVerifierAuth);

        labelAuthStatus = new QLabel(tab);
        labelAuthStatus->setObjectName("labelAuthStatus");
        labelAuthStatus->setGeometry(QRect(430, 20, 181, 35));
        tabWidget->addTab(tab, QString());
        tab_2 = new QWidget();
        tab_2->setObjectName("tab_2");
        formLayoutWidget_2 = new QWidget(tab_2);
        formLayoutWidget_2->setObjectName("formLayoutWidget_2");
        formLayoutWidget_2->setGeometry(QRect(30, 40, 801, 363));
        formLayout_3 = new QFormLayout(formLayoutWidget_2);
        formLayout_3->setObjectName("formLayout_3");
        formLayout_3->setContentsMargins(0, 0, 0, 0);
        label_4 = new QLabel(formLayoutWidget_2);
        label_4->setObjectName("label_4");

        formLayout_3->setWidget(0, QFormLayout::LabelRole, label_4);

        label_5 = new QLabel(formLayoutWidget_2);
        label_5->setObjectName("label_5");

        formLayout_3->setWidget(6, QFormLayout::LabelRole, label_5);

        label_6 = new QLabel(formLayoutWidget_2);
        label_6->setObjectName("label_6");

        formLayout_3->setWidget(5, QFormLayout::LabelRole, label_6);

        label_7 = new QLabel(formLayoutWidget_2);
        label_7->setObjectName("label_7");

        formLayout_3->setWidget(4, QFormLayout::LabelRole, label_7);

        label_8 = new QLabel(formLayoutWidget_2);
        label_8->setObjectName("label_8");

        formLayout_3->setWidget(2, QFormLayout::LabelRole, label_8);

        label_9 = new QLabel(formLayoutWidget_2);
        label_9->setObjectName("label_9");

        formLayout_3->setWidget(3, QFormLayout::LabelRole, label_9);

        label_10 = new QLabel(formLayoutWidget_2);
        label_10->setObjectName("label_10");

        formLayout_3->setWidget(1, QFormLayout::LabelRole, label_10);

        numAjout = new QLineEdit(formLayoutWidget_2);
        numAjout->setObjectName("numAjout");

        formLayout_3->setWidget(3, QFormLayout::FieldRole, numAjout);

        idAjout = new QLineEdit(formLayoutWidget_2);
        idAjout->setObjectName("idAjout");

        formLayout_3->setWidget(0, QFormLayout::FieldRole, idAjout);

        emailAjout = new QLineEdit(formLayoutWidget_2);
        emailAjout->setObjectName("emailAjout");

        formLayout_3->setWidget(2, QFormLayout::FieldRole, emailAjout);

        nomAjout = new QLineEdit(formLayoutWidget_2);
        nomAjout->setObjectName("nomAjout");

        formLayout_3->setWidget(1, QFormLayout::FieldRole, nomAjout);

        mdpAjout = new QLineEdit(formLayoutWidget_2);
        mdpAjout->setObjectName("mdpAjout");

        formLayout_3->setWidget(4, QFormLayout::FieldRole, mdpAjout);

        sexeAjout = new QComboBox(formLayoutWidget_2);
        sexeAjout->setObjectName("sexeAjout");

        formLayout_3->setWidget(5, QFormLayout::FieldRole, sexeAjout);

        posteAjout = new QComboBox(formLayoutWidget_2);
        posteAjout->setObjectName("posteAjout");

        formLayout_3->setWidget(6, QFormLayout::FieldRole, posteAjout);

        btnAjouter = new QPushButton(formLayoutWidget_2);
        btnAjouter->setObjectName("btnAjouter");

        formLayout_3->setWidget(7, QFormLayout::FieldRole, btnAjouter);

        tabWidget->addTab(tab_2, QString());
        tab_3 = new QWidget();
        tab_3->setObjectName("tab_3");
        formLayoutWidget_3 = new QWidget(tab_3);
        formLayoutWidget_3->setObjectName("formLayoutWidget_3");
        formLayoutWidget_3->setGeometry(QRect(60, 40, 801, 363));
        formLayout_4 = new QFormLayout(formLayoutWidget_3);
        formLayout_4->setObjectName("formLayout_4");
        formLayout_4->setContentsMargins(0, 0, 0, 0);
        label_11 = new QLabel(formLayoutWidget_3);
        label_11->setObjectName("label_11");

        formLayout_4->setWidget(0, QFormLayout::LabelRole, label_11);

        label_12 = new QLabel(formLayoutWidget_3);
        label_12->setObjectName("label_12");

        formLayout_4->setWidget(6, QFormLayout::LabelRole, label_12);

        label_13 = new QLabel(formLayoutWidget_3);
        label_13->setObjectName("label_13");

        formLayout_4->setWidget(5, QFormLayout::LabelRole, label_13);

        label_14 = new QLabel(formLayoutWidget_3);
        label_14->setObjectName("label_14");

        formLayout_4->setWidget(4, QFormLayout::LabelRole, label_14);

        label_15 = new QLabel(formLayoutWidget_3);
        label_15->setObjectName("label_15");

        formLayout_4->setWidget(2, QFormLayout::LabelRole, label_15);

        label_16 = new QLabel(formLayoutWidget_3);
        label_16->setObjectName("label_16");

        formLayout_4->setWidget(3, QFormLayout::LabelRole, label_16);

        label_17 = new QLabel(formLayoutWidget_3);
        label_17->setObjectName("label_17");

        formLayout_4->setWidget(1, QFormLayout::LabelRole, label_17);

        numMod = new QLineEdit(formLayoutWidget_3);
        numMod->setObjectName("numMod");

        formLayout_4->setWidget(3, QFormLayout::FieldRole, numMod);

        idMod = new QLineEdit(formLayoutWidget_3);
        idMod->setObjectName("idMod");

        formLayout_4->setWidget(0, QFormLayout::FieldRole, idMod);

        emailMod = new QLineEdit(formLayoutWidget_3);
        emailMod->setObjectName("emailMod");

        formLayout_4->setWidget(2, QFormLayout::FieldRole, emailMod);

        nomMod = new QLineEdit(formLayoutWidget_3);
        nomMod->setObjectName("nomMod");

        formLayout_4->setWidget(1, QFormLayout::FieldRole, nomMod);

        mdpMod = new QLineEdit(formLayoutWidget_3);
        mdpMod->setObjectName("mdpMod");

        formLayout_4->setWidget(4, QFormLayout::FieldRole, mdpMod);

        sexeMod = new QComboBox(formLayoutWidget_3);
        sexeMod->setObjectName("sexeMod");

        formLayout_4->setWidget(5, QFormLayout::FieldRole, sexeMod);

        posteMod = new QComboBox(formLayoutWidget_3);
        posteMod->setObjectName("posteMod");

        formLayout_4->setWidget(6, QFormLayout::FieldRole, posteMod);

        btnModifier = new QPushButton(formLayoutWidget_3);
        btnModifier->setObjectName("btnModifier");

        formLayout_4->setWidget(7, QFormLayout::FieldRole, btnModifier);

        tabWidget->addTab(tab_3, QString());
        tab_4 = new QWidget();
        tab_4->setObjectName("tab_4");
        formLayoutWidget_4 = new QWidget(tab_4);
        formLayoutWidget_4->setObjectName("formLayoutWidget_4");
        formLayoutWidget_4->setGeometry(QRect(60, 90, 751, 99));
        formLayout_5 = new QFormLayout(formLayoutWidget_4);
        formLayout_5->setObjectName("formLayout_5");
        formLayout_5->setContentsMargins(0, 0, 0, 0);
        label_18 = new QLabel(formLayoutWidget_4);
        label_18->setObjectName("label_18");

        formLayout_5->setWidget(0, QFormLayout::LabelRole, label_18);

        idDel = new QLineEdit(formLayoutWidget_4);
        idDel->setObjectName("idDel");

        formLayout_5->setWidget(0, QFormLayout::FieldRole, idDel);

        btnSupprimer = new QPushButton(formLayoutWidget_4);
        btnSupprimer->setObjectName("btnSupprimer");

        formLayout_5->setWidget(1, QFormLayout::FieldRole, btnSupprimer);

        tabWidget->addTab(tab_4, QString());
        tab_5 = new QWidget();
        tab_5->setObjectName("tab_5");
        formLayoutWidget_5 = new QWidget(tab_5);
        formLayoutWidget_5->setObjectName("formLayoutWidget_5");
        formLayoutWidget_5->setGeometry(QRect(0, 20, 921, 51));
        formLayout_6 = new QFormLayout(formLayoutWidget_5);
        formLayout_6->setObjectName("formLayout_6");
        formLayout_6->setContentsMargins(0, 0, 0, 0);
        label_19 = new QLabel(formLayoutWidget_5);
        label_19->setObjectName("label_19");

        formLayout_6->setWidget(0, QFormLayout::LabelRole, label_19);

        searchNom = new QLineEdit(formLayoutWidget_5);
        searchNom->setObjectName("searchNom");

        formLayout_6->setWidget(0, QFormLayout::FieldRole, searchNom);

        triCombo = new QComboBox(tab_5);
        triCombo->addItem(QString());
        triCombo->setObjectName("triCombo");
        triCombo->setGeometry(QRect(720, 90, 131, 26));
        tableEmployes = new QTableView(tab_5);
        tableEmployes->setObjectName("tableEmployes");
        tableEmployes->setGeometry(QRect(50, 120, 891, 201));
        btnExportPDF = new QPushButton(tab_5);
        btnExportPDF->setObjectName("btnExportPDF");
        btnExportPDF->setGeometry(QRect(250, 340, 491, 29));
        tabWidget->addTab(tab_5, QString());
        tab_6 = new QWidget();
        tab_6->setObjectName("tab_6");
        formLayoutWidget_6 = new QWidget(tab_6);
        formLayoutWidget_6->setObjectName("formLayoutWidget_6");
        formLayoutWidget_6->setGeometry(QRect(30, 30, 801, 311));
        formLayout_7 = new QFormLayout(formLayoutWidget_6);
        formLayout_7->setObjectName("formLayout_7");
        formLayout_7->setContentsMargins(0, 0, 0, 0);
        label_20 = new QLabel(formLayoutWidget_6);
        label_20->setObjectName("label_20");

        formLayout_7->setWidget(0, QFormLayout::LabelRole, label_20);

        label_23 = new QLabel(formLayoutWidget_6);
        label_23->setObjectName("label_23");

        formLayout_7->setWidget(1, QFormLayout::LabelRole, label_23);

        label_22 = new QLabel(formLayoutWidget_6);
        label_22->setObjectName("label_22");

        formLayout_7->setWidget(2, QFormLayout::LabelRole, label_22);

        label_21 = new QLabel(formLayoutWidget_6);
        label_21->setObjectName("label_21");

        formLayout_7->setWidget(3, QFormLayout::LabelRole, label_21);

        comboEmployeConge = new QComboBox(formLayoutWidget_6);
        comboEmployeConge->setObjectName("comboEmployeConge");

        formLayout_7->setWidget(0, QFormLayout::FieldRole, comboEmployeConge);

        dateDebutConge = new QDateEdit(formLayoutWidget_6);
        dateDebutConge->setObjectName("dateDebutConge");

        formLayout_7->setWidget(1, QFormLayout::FieldRole, dateDebutConge);

        dateFinConge = new QDateEdit(formLayoutWidget_6);
        dateFinConge->setObjectName("dateFinConge");

        formLayout_7->setWidget(2, QFormLayout::FieldRole, dateFinConge);

        motifConge = new QComboBox(formLayoutWidget_6);
        motifConge->setObjectName("motifConge");

        formLayout_7->setWidget(3, QFormLayout::FieldRole, motifConge);

        btnAjouterConge = new QPushButton(formLayoutWidget_6);
        btnAjouterConge->setObjectName("btnAjouterConge");

        formLayout_7->setWidget(4, QFormLayout::FieldRole, btnAjouterConge);

        btnVerifierConflits = new QPushButton(formLayoutWidget_6);
        btnVerifierConflits->setObjectName("btnVerifierConflits");

        formLayout_7->setWidget(5, QFormLayout::FieldRole, btnVerifierConflits);

        tabWidget->addTab(tab_6, QString());
        tab_7 = new QWidget();
        tab_7->setObjectName("tab_7");
        statsWidget = new QGroupBox(tab_7);
        statsWidget->setObjectName("statsWidget");
        statsWidget->setGeometry(QRect(150, 50, 621, 231));
        statsWidget->setStyleSheet(QString::fromUtf8(""));
        pushButton_8 = new QPushButton(statsWidget);
        pushButton_8->setObjectName("pushButton_8");
        pushButton_8->setGeometry(QRect(30, 70, 491, 29));
        tabWidget->addTab(tab_7, QString());
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 1288, 26));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        tabWidget->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "ID:", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "Mot de passe:", nullptr));
        btnVerifierAuth->setText(QCoreApplication::translate("MainWindow", "se connecter", nullptr));
        labelAuthStatus->setText(QCoreApplication::translate("MainWindow", "Veuillez vous authentifier", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab), QCoreApplication::translate("MainWindow", "Authentification", nullptr));
        label_4->setText(QCoreApplication::translate("MainWindow", "ID:", nullptr));
        label_5->setText(QCoreApplication::translate("MainWindow", "Poste:", nullptr));
        label_6->setText(QCoreApplication::translate("MainWindow", "Sexe:", nullptr));
        label_7->setText(QCoreApplication::translate("MainWindow", "Mot de passe:", nullptr));
        label_8->setText(QCoreApplication::translate("MainWindow", "Email:", nullptr));
        label_9->setText(QCoreApplication::translate("MainWindow", "Num\303\251ro:", nullptr));
        label_10->setText(QCoreApplication::translate("MainWindow", "Nom:", nullptr));
        btnAjouter->setText(QCoreApplication::translate("MainWindow", "Ajouter", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab_2), QCoreApplication::translate("MainWindow", "Ajout", nullptr));
        label_11->setText(QCoreApplication::translate("MainWindow", "ID:", nullptr));
        label_12->setText(QCoreApplication::translate("MainWindow", "Poste:", nullptr));
        label_13->setText(QCoreApplication::translate("MainWindow", "Sexe:", nullptr));
        label_14->setText(QCoreApplication::translate("MainWindow", "Mot de passe:", nullptr));
        label_15->setText(QCoreApplication::translate("MainWindow", "Email:", nullptr));
        label_16->setText(QCoreApplication::translate("MainWindow", "Num\303\251ro:", nullptr));
        label_17->setText(QCoreApplication::translate("MainWindow", "Nom:", nullptr));
        btnModifier->setText(QCoreApplication::translate("MainWindow", "Modifier", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab_3), QCoreApplication::translate("MainWindow", "Modifier", nullptr));
        label_18->setText(QCoreApplication::translate("MainWindow", "Entrer  ID:", nullptr));
        btnSupprimer->setText(QCoreApplication::translate("MainWindow", "Supprimer", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab_4), QCoreApplication::translate("MainWindow", "Supprimer", nullptr));
        label_19->setText(QCoreApplication::translate("MainWindow", "Recherche", nullptr));
        triCombo->setItemText(0, QCoreApplication::translate("MainWindow", "Tri ", nullptr));

#if QT_CONFIG(tooltip)
        triCombo->setToolTip(QCoreApplication::translate("MainWindow", "<html><head/><body><p><br/></p></body></html>", nullptr));
#endif // QT_CONFIG(tooltip)
        btnExportPDF->setText(QCoreApplication::translate("MainWindow", "Exporter PDF", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab_5), QCoreApplication::translate("MainWindow", "Liste", nullptr));
        label_20->setText(QCoreApplication::translate("MainWindow", "Employ\303\251:", nullptr));
        label_23->setText(QCoreApplication::translate("MainWindow", "Date d\303\251but:", nullptr));
        label_22->setText(QCoreApplication::translate("MainWindow", "Date fin:", nullptr));
        label_21->setText(QCoreApplication::translate("MainWindow", "Motif:", nullptr));
        btnAjouterConge->setText(QCoreApplication::translate("MainWindow", " Ajouter cong\303\251", nullptr));
        btnVerifierConflits->setText(QCoreApplication::translate("MainWindow", "V\303\251rifier confits", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab_6), QCoreApplication::translate("MainWindow", "cong\303\251s ", nullptr));
        statsWidget->setTitle(QCoreApplication::translate("MainWindow", "Statistiques des Employ\303\251s", nullptr));
        pushButton_8->setText(QCoreApplication::translate("MainWindow", "G\303\251n\303\251rer statistiques ", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab_7), QCoreApplication::translate("MainWindow", "statistiques", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
