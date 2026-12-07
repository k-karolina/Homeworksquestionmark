#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    int *pole = malloc(5 * sizeof(int));
    int *novePole;

    int pocet = 0;
    int kapacita = 5;
    char vstup[20];

    printf("Zadaj cisla (stop pre koniec):\n");

    while (1) {
        scanf("%19s", vstup);

        if (strcmp(vstup, "stop") == 0) {
            break;
        }

        if (pocet == kapacita) {
            kapacita = kapacita * 2;
            pole = realloc(pole, kapacita * sizeof(int));
        }

        pole[pocet] = atoi(vstup);
        pocet++;
    }

    printf("\nZadane cisla:\n");

    for (int i = 0; i < pocet; i++) {
        printf("%d\n", pole[i]);
    }
    for (int i = 0; i < pocet; i++) {
        for (int j = i + 1; j < pocet; j++) {
            if (pole[i] > pole[j]) {
                int temp = pole[i];
                pole[i] = pole[j];
                pole[j] = temp;
            }
        }
    }

    printf("\nZoradene cisla:\n");

    for (int i = 0; i < pocet; i++) {
        printf("%d\n", pole[i]);
    }

    if (pocet > 0) {
        pole = realloc(pole, pocet * sizeof(int));
    } else {
        free(pole);
        pole = NULL;
    }

    novePole = malloc(pocet * sizeof(int));
    int novyPocet = 0;

    for (int i = 0; i < pocet; i++) {
        if (i == 0 || pole[i] != pole[i - 1]) {
            novePole[novyPocet] = pole[i];
            novyPocet++;
        }
    }

    printf("\nCisla bez duplikatov:\n");

    for (int i = 0; i < novyPocet; i++) {
        printf("%d\n", novePole[i]);
    }

    free(pole);
    free(novePole);

    return 0;
}
