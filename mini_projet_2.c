#include <stdio.h>
#include <stdlib.h>

int main()
{
    char mot_fixe[] = {'m','a','d','r','i','d'};
    char mot_cache[]  = {'_','_','_','_','_','_'};

    int restant = 6;
    char lettre;
    int i,correct;

    int gagne = 0;
    while (restant > 0 && gagne==0) {
        printf("Mot : \n");
        for (i = 0; i < 6; i++) {
            printf("%c \n", mot_cache[i]);
        }

        printf("Entrez une lettre : ");
        scanf(" %c", &lettre);

        correct = 0;
        for (i = 0; i < 6; i++) {
            if (mot_fixe[i] == lettre && mot_cache[i] == '_') {
                mot_cache[i] = lettre;
                correct = 1;
            }
        }

        if (correct==0) {
            restant--;
            printf("incorect lettre \n");
        } else {
            printf("Bonne lettre \n");
        }

        gagne = 1;
        for (i = 0; i < 6; i++) {
            if (mot_cache[i] == '_') {
                gagne = 0;
                break;
            }
        }
    }

    if (gagne) {
        printf("Bravo tu trouve le mot : %s\n", mot_fixe);
    } else {
        printf("Perdu  Le mot est : %s", mot_fixe);
    }

    return 0;
}
