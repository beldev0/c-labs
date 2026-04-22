#include <stdio.h>
#include <string.h>

struct Etudiant
{
    char* matricule;
    char nom[30];
    int age;
    char sexe;
};



int main() {
    struct Etudiant etudiants[5];
    struct Etudiant* petu;
    struct Etudiant etudiant;
    int i = 0;
    char nom[30];
    int age;
    char sexe;
    printf("%zu\n", sizeof(petu->nom));

    printf("Entrer votre non :\n");
    scanf("%s", &nom);

    printf("Entrer votre age :\n");
    scanf("%d", &age);

    printf("Entrer votre votre sexe :\n");
    scanf("%c", &sexe);


}