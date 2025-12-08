#ifndef EMPLOYE_H
#define EMPLOYE_H

#include <QString>
#include <QList>

class Employe
{
public:
    // Constructeurs
    Employe();
    Employe(const QString& id, const QString& nom, const QString& email,
            const QString& num, const QString& sexe, const QString& poste, const QString& motDePasse);

    // Getters
    QString getId() const { return id; }
    QString getNom() const { return nom; }
    QString getEmail() const { return email; }
    QString getNum() const { return num; }
    QString getSexe() const { return sexe; }
    QString getPoste() const { return poste; }
    QString getMotDePasse() const { return motDePasse; }

    // Setters
    void setNom(const QString& nouveauNom) { nom = nouveauNom; }
    void setEmail(const QString& nouvelEmail) { email = nouvelEmail; }
    void setNum(const QString& nouveauNum) { num = nouveauNum; }
    void setSexe(const QString& nouveauSexe) { sexe = nouveauSexe; }
    void setPoste(const QString& nouveauPoste) { poste = nouveauPoste; }
    void setMotDePasse(const QString& nouveauMdp) { motDePasse = nouveauMdp; }

    // Méthodes de validation
    static bool isValidEmail(const QString& email);
    static bool isValidId(const QString& id);
    static bool isValidNum(const QString& num);

    // Méthodes CRUD
    bool ajouter();
    bool modifier(const QString& ancienId);
    static bool supprimer(const QString& id);
    static QList<Employe> chargerTous();

    // Méthodes utilitaires
    QString toString() const;
    bool existeDeja() const;

private:
    QString id;
    QString nom;
    QString email;
    QString num;
    QString sexe;
    QString poste;
    QString motDePasse;
};

#endif // EMPLOYE_H
