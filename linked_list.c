#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct NEtudiant NEtudiant;

struct NEtudiant {
    char matricule[10];
    char nom[10];
    unsigned int age;
    char sexe;
    NEtudiant * suiv;
};

typedef struct ListeEtu ListeEtu;

struct ListeEtu
{
    NEtudiant *premier;
};

void initListe(ListeEtu *plist) {
    plist->premier = NULL;
}

void headInsert(ListeEtu *plist, NEtudiant * ptr) {
    ptr->suiv = plist->premier;
    plist->premier = ptr;
}       

void loopOverAge(ListeEtu plist) {
    NEtudiant *p;
    p = plist.premier;
    if (p == NULL) {
        printf("La liste est vide\n");
    } else {
        while (p != NULL) {
            printf("Age : %d\n", p->age);
            p = p->suiv;
        }
    }
}
 
void QueuInsert(ListeEtu *plist, NEtudiant *noeud) {
    NEtudiant *p;
    p = plist->premier;

    if (p == NULL) {
        plist->premier = noeud;
    } else {
        while(p->suiv != NULL) {
            p = p->suiv;
        }
        p->suiv = noeud;
    }
    noeud->suiv = NULL;
}

NEtudiant* createEtudiantNode(char){

}

int main() {
    ListeEtu L1;
    NEtudiant *newItem;
    NEtudiant *item2;

    newItem = malloc(sizeof(NEtudiant));
    strcpy(newItem->nom, "RHEL");
    strcpy(newItem->matricule, "147852MP");
    newItem->sexe = 'M';
    newItem->age = 19;
    newItem->suiv = NULL;

    item2 = malloc(sizeof(NEtudiant));
    strcpy(item2->nom, "RHEL");
    strcpy(item2->matricule, "147852MP");
    item2->sexe = 'M';
    item2->age = 19;
    item2->suiv = NULL;
    printf("Au départ : \n");
    initListe(&L1);
    loopOverAge(L1);

    // headInsert(&L1, newItem);
    QueuInsert(&L1, newItem);
    QueuInsert(&L1, item2);

    loopOverAge(L1);
    
    return 0;
}