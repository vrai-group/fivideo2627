#include <stdio.h>

int main(void)
{
    // TODO 1: Dichiara una matrice char griglia[3][3]
    char griglia[3][3];

    // TODO 2: Inizializza tutte le celle a '.' usando due cicli for
    for (int riga = 0; riga < 3; riga++) {
        for (int colonna = 0; colonna < 3; colonna++) {
            griglia[riga][colonna] = '.';
        }
    }

    // TODO 3: Stampa la matrice, una riga per volta
    for (int riga = 0; riga < 3; riga++) {
        for (int colonna = 0; colonna < 3; colonna++) {
            printf("%c ", griglia[riga][colonna]);
        }
        printf("\n");
    }

    // TODO 4: Assegna 'X' alla cella centrale griglia[1][1] e ristampa la matrice
    griglia[1][1] = 'X';

    printf("\n");
    for (int riga = 0; riga < 3; riga++) {
        for (int colonna = 0; colonna < 3; colonna++) {
            printf("%c ", griglia[riga][colonna]);
        }
        printf("\n");
    }

    return 0;
}
