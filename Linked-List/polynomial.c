# include <stdio.h>
# include <stdlib.h>

typedef struct monom monom;

struct monom
{
    int coef;
    unsigned int exp;
    monom *msuiv;

};

typedef struct polynomial polynomial;

struct polynomial {
    monom *head;
};

void initPolynomial(polynomial *L) {
    L -> head = NULL;
}

// void InsertNode(polynomial *L, monom *node) {
//     monom *p;
//     monom *pp = NULL;

//     if (L -> head == NULL) {
//         L -> head = node;
//     } else {
//         p = (L->head);

//         while (p != NULL) {
//             printf("%d", p->exp);
//             if (p->exp == node->exp) {
//                 printf("Exposant déjà contenu dans le polynome");
//                 return;
//             } 

//             if (node->exp < p->exp) {
//                 if (pp != NULL) {
//                     node->msuiv = p;
//                     pp->msuiv = node;
//                 } else {
//                     node->msuiv = p;
//                     L->head = node;
//                 }
//                return;
//             }

//             pp = p;
//             p = p->msuiv;
//         }

//         if (p == NULL) {
//             pp->msuiv = node;
//         }
       
//     }
// } 

// void deleteNode(polynomial *L, unsigned int exp) {
//     monom * pp = NULL;
//     monom *p;
//     if (L->head == NULL) {
//         return;
//     }

//     p = L->head;
//     if(p->exp == exp) {
//         L->head = p->msuiv;
//         free(p);
//         return;
//     } else {
//         while (p != NULL) 
//         {
//             if(p->exp == exp) {
//                 pp->msuiv = p->msuiv;
//                 free(p);
//                 return;
//             }
//             pp = p;
//             p  = p->msuiv;
//         }
        
//         printf("Non trouvé");
        
//     }
// }

// void printPolynom(polynomial *L) {
//     monom *p;
//     if (L->head == NULL) {
//         printf("Le polynome est vide\n");
//     } else {
//         p = L->head;
//         while (p != NULL) {
//             if (p->coef > 0) {
//                 printf("+%dX^%u ", p->coef, p->exp);
//             } else {
//                 printf("%dX^%u ", p->coef, p->exp);
//             }
            
//             p = p->msuiv;
//         }
//         printf("\n");
//     }
// }

int main()
{
    int coef; 
    unsigned exp;
    char choice = 'o';
    monom *m;
    polynomial P;

    initPolynomial(&P);

    while (choice == 'o') {
        m = malloc(sizeof(monom));
        printf("Entrer le coefficient : \n");
        scanf("%d", &coef);
        printf("Entrer l'exposant : \n");
        scanf("%d", &exp);
        
        m -> exp  = exp;
        m -> coef = coef;
        m -> msuiv = NULL;

        InsertNode(&P, m);

        do {
            printf("Souhaitez vous continuez ?(o/n) \n");
            scanf(" %c", &choice);
        } while (choice != 'o' && choice != 'n');
    }

    printf("Exposant à supprimer ");
    scanf("%u", &exp);

    deleteNode(&P, exp);

    printPolynom(&P);


    return 0;
}