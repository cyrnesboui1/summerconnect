#include "connection.h"
#include <QSqlError>
#include <QDebug>
#include <QSqlQuery>
#include <QMessageBox>

QSqlDatabase Connection::m_db = QSqlDatabase();

bool Connection::createConnection()
{
    m_db = QSqlDatabase::addDatabase("QODBC");
    m_db.setDatabaseName("dernierprojet");
    m_db.setUserName("cyrinesboui");
    m_db.setPassword("cyrine123");

    if (!m_db.open()) {
        QMessageBox::critical(nullptr, "Erreur de connexion",
                              "Impossible d'ouvrir la base de données : " + m_db.lastError().text());
        qDebug() << "DB open error:" << m_db.lastError().text();
        return false;
    }

    qDebug() << "Connexion ODBC réussie.";

    // Table employes avec mot de passe
    QString createEmployes =
        "BEGIN "
        "  EXECUTE IMMEDIATE 'CREATE TABLE employes ("
        "id VARCHAR2(100) PRIMARY KEY, "
        "nom VARCHAR2(200), "
        "email VARCHAR2(200), "
        "num VARCHAR2(50), "
        "sexe VARCHAR2(20), "
        "poste VARCHAR2(100), "
        "mot_de_passe VARCHAR2(200))'; "
        "EXCEPTION WHEN OTHERS THEN "
        "  IF SQLCODE != -955 THEN RAISE; END IF;"
        "END;";

    QSqlQuery q(m_db);
    if (!q.exec(createEmployes)) {
        qDebug() << "create employes error:" << q.lastError().text();
    }

    // Vérifier si la table est vide et insérer un admin par défaut
    QString checkEmpty = "SELECT COUNT(*) FROM employes";
    if (q.exec(checkEmpty) && q.next() && q.value(0).toInt() == 0) {
        qDebug() << "Table employes vide, création de l'admin par défaut...";

        // Insérer un administrateur par défaut
        QString insertAdmin =
            "INSERT INTO employes (id, nom, email, num, sexe, poste, mot_de_passe) "
            "VALUES ('admin', 'Administrateur Principal', 'admin@entreprise.com', '00000000', 'Homme', 'Admin', 'admin123')";

        if (!q.exec(insertAdmin)) {
            qDebug() << "Erreur création admin:" << q.lastError().text();
        } else {
            qDebug() << "Admin par défaut créé avec succès";
        }

        // Optionnel : Ajouter d'autres utilisateurs de test
        QString insertAnimateur =
            "INSERT INTO employes (id, nom, email, num, sexe, poste, mot_de_passe) "
            "VALUES ('anim1', 'Animateur Test', 'animateur@entreprise.com', '11111111', 'Homme', 'Animateur', 'anim123')";
        q.exec(insertAnimateur);

        QString insertRH =
            "INSERT INTO employes (id, nom, email, num, sexe, poste, mot_de_passe) "
            "VALUES ('rh1', 'Responsable RH', 'rh@entreprise.com', '22222222', 'Femme', 'RH', 'rh123')";
        q.exec(insertRH);

        QString insertDev =
            "INSERT INTO employes (id, nom, email, num, sexe, poste, mot_de_passe) "
            "VALUES ('dev1', 'Développeur Test', 'dev@entreprise.com', '33333333', 'Homme', 'Développeur', 'dev123')";
        q.exec(insertDev);

        qDebug() << "Utilisateurs de test créés avec succès";
    } else {
        qDebug() << "Table employes contient déjà des données";
    }

    return true;
}

QSqlDatabase Connection::database()
{
    return m_db;
}
