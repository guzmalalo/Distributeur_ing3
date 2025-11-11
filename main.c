#include <stdio.h>
#include <string.h>

struct cb
{
    int id;
    float solde;
    int pin;
    char titulaire[50];
};

typedef struct cb Compte;

void afficherCompte(Compte x)
{
    printf("Titulaire: %s\n",x.titulaire);
    printf("Solde: %.2f $\n",x.solde);
    printf("id: %d\n",x.id);
    printf("pin: %d\n",x.pin);
    printf(" --- \n");
}

void changerPin(Compte* px)
{
    int pin =0;
    printf("Nouveau pin : ?");
    scanf("%d",&pin);

    px->pin =pin;
}

void virement(Compte* destinataire, Compte* emetteur)
{
    float montant =0.0f;
    printf("Montant à verser ? : ");
    scanf("%f",&montant);

    emetteur->solde -= montant;
    destinataire->solde += montant;
}

void afficherTout(Compte liste[10], int lon)
{
    for (int i = 0; i < lon; ++i)
    {
        afficherCompte(liste[i]);
    }
}

Compte creerCompte()
{
    Compte nouvelle;
    char nom[50];
    float solde;

    printf("solde");
    scanf("%f",&solde);

    nouvelle.solde = solde;

    printf("Titulaire? ");
    scanf("%s",nom);


    strcpy(nouvelle.titulaire, nom);

    return nouvelle;
}

int main(void)
{

    Compte liste[10];

    Compte eduardo ={1,10042.5f,1984,"Eduardo G."};
    Compte mateo ={2,200.5f,1234,"Mateo B."};
    Compte marie ={3,200000000.0f,123545,"Marie V."};

    liste[0] =eduardo;
    liste[1] =mateo;
    liste[2] =marie;
    liste[3] = creerCompte();

    afficherTout(liste,4);

    virement(&eduardo, &mateo);

    afficherCompte(eduardo);
    afficherCompte(mateo);
    //changerPin(&eduardo);
    //afficherCompte(eduardo);

    return 0;
}