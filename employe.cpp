#include "employe.h"
#include "connection.h"
#include <QSqlQuery>
#include <QSqlError>
#include <QDebug>
#include <QRegularExpression>

Employe::Employe()
    : id(""), nom(""), email(""), num(""), sexe(""), poste(""), motDePasse("")
{
}

Employe::Employe(const QString& id, const QString& nom, const QString& email,
                 const QString& num, const QString& sexe, const QString& poste, const QString& motDePasse)
    : id(id), nom(nom), email(email), num(num), sexe(sexe), poste(poste), motDePasse(motDePasse)
{
}

bool Employe::isValidEmail(const QString& email)
{
    QRegularExpression regex(R"(^[a-zA-Z0-9._%+-]+@[a-zA-Z0-9.-]+\.[a-zA-Z]{2,}$)");
    return regex.match(email).hasMatch();
}

bool Employe::isValidId(const QString& id)
{
    QRegularExpression regex("^[A-Za-z0-9]+$");
    return regex.match(id).hasMatch();
}

bool Employe::isValidNum(const QString& num)
{
    QRegularExpression regex("^\\d{8}$");
    return regex.match(num).hasMatch();
}

bool Employe::ajouter()
{
    if (id.isEmpty() || nom.isEmpty() || email.isEmpty() || num.isEmpty() || motDePasse.isEmpty()) {
        qDebug() << "Erreur: Champs manquants";
        return false;
    }

    if (!isValidId(id)) {
        qDebug() << "Erreur: ID invalide";
        return false;
    }

    if (!isValidEmail(email)) {
        qDebug() << "Erreur: Email invalide";
        return false;
    }

    if (!isValidNum(num)) {
        qDebug() << "Erreur: Numéro invalide";
        return false;
    }

    // Vérifier si l'ID existe déjà
    if (existeDeja()) {
        qDebug() << "Erreur: ID déjà existant";
        return false;
    }

    QSqlQuery query(Connection::database());
    query.prepare("INSERT INTO employes (id, nom, email, num, sexe, poste, mot_de_passe) "
                  "VALUES (:id, :nom, :email, :num, :sexe, :poste, :mot_de_passe)");

    query.bindValue(":id", id);
    query.bindValue(":nom", nom);
    query.bindValue(":email", email);
    query.bindValue(":num", num);
    query.bindValue(":sexe", sexe);
    query.bindValue(":poste", poste);
    query.bindValue(":mot_de_passe", motDePasse);

    if (!query.exec()) {
        qDebug() << "Erreur SQL lors de l'ajout:" << query.lastError().text();
        return false;
    }

    qDebug() << "Employé ajouté avec succès:" << id;
    return true;
}

bool Employe::modifier(const QString& ancienId)
{
    if (ancienId.isEmpty()) {
        qDebug() << "Erreur: Ancien ID manquant";
        return false;
    }

    if (!email.isEmpty() && !isValidEmail(email)) {
        qDebug() << "Erreur: Email invalide";
        return false;
    }

    if (!num.isEmpty() && !isValidNum(num)) {
        qDebug() << "Erreur: Numéro invalide";
        return false;
    }

    QSqlQuery query(Connection::database());

    if (motDePasse.isEmpty()) {
        // Modification sans changer le mot de passe
        query.prepare("UPDATE employes SET id=:new_id, nom=:nom, email=:email, "
                      "num=:num, sexe=:sexe, poste=:poste WHERE id=:old_id");
    } else {
        // Modification avec nouveau mot de passe
        query.prepare("UPDATE employes SET id=:new_id, nom=:nom, email=:email, "
                      "num=:num, sexe=:sexe, poste=:poste, mot_de_passe=:mot_de_passe WHERE id=:old_id");
        query.bindValue(":mot_de_passe", motDePasse);
    }

    query.bindValue(":new_id", id);
    query.bindValue(":nom", nom);
    query.bindValue(":email", email);
    query.bindValue(":num", num);
    query.bindValue(":sexe", sexe);
    query.bindValue(":poste", poste);
    query.bindValue(":old_id", ancienId);

    if (!query.exec()) {
        qDebug() << "Erreur SQL lors de la modification:" << query.lastError().text();
        return false;
    }

    qDebug() << "Employé modifié avec succès:" << ancienId << "->" << id;
    return true;
}

bool Employe::supprimer(const QString& id)
{
    if (id.isEmpty()) {
        qDebug() << "Erreur: ID manquant pour suppression";
        return false;
    }

    QSqlQuery query(Connection::database());
    query.prepare("DELETE FROM employes WHERE id=:id");
    query.bindValue(":id", id);

    if (!query.exec()) {
        qDebug() << "Erreur SQL lors de la suppression:" << query.lastError().text();
        return false;
    }

    qDebug() << "Employé supprimé avec succès:" << id;
    return true;
}

QList<Employe> Employe::chargerTous()
{
    QList<Employe> employes;

    QSqlQuery query(Connection::database());
    if (!query.exec("SELECT id, nom, email, num, sexe, poste, mot_de_passe FROM employes")) {
        qDebug() << "Erreur SQL lors du chargement:" << query.lastError().text();
        return employes;
    }

    while (query.next()) {
        Employe emp(
            query.value(0).toString(),
            query.value(1).toString(),
            query.value(2).toString(),
            query.value(3).toString(),
            query.value(4).toString(),
            query.value(5).toString(),
            query.value(6).toString()
            );
        employes.append(emp);
    }

    qDebug() << "Employés chargés:" << employes.size();
    return employes;
}

bool Employe::existeDeja() const
{
    QSqlQuery query(Connection::database());
    query.prepare("SELECT COUNT(*) FROM employes WHERE id=:id");
    query.bindValue(":id", id);

    if (query.exec() && query.next()) {
        return query.value(0).toInt() > 0;
    }

    return false;
}

QString Employe::toString() const
{
    return QString("Employe[ID: %1, Nom: %2, Email: %3, Tel: %4, Sexe: %5, Poste: %6]")
    .arg(id).arg(nom).arg(email).arg(num).arg(sexe).arg(poste);
}
