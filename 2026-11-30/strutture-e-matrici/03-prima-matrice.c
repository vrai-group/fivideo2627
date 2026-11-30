#include <stdio.h>

int main(void)
{
    int griglia[3][3];

    // TODO 1: Riempi tutta la matrice con 0 usando due cicli for annidati (riga e colonna)
    for (int riga = 0; riga < 3; riga++) {
        for (int col = 0; col < 3; col++) {
            griglia[riga][col] = 0;
        }
    }
    // Domanda extra (non bloccarti qui, procedi pure con il TODO 2):
    // 1. Quanto è grande in byte 'griglia'? (Suggerimento: operatore sizeof)
    // 2. Avresti potuto usare memset() per inizializzare una matrice di int a 0? Perché?
    //    Manuale: https://man7.org/linux/man-pages/man3/memset.3.html

    // TODO 2: Imposta l'elemento centrale (riga 1, colonna 1) al valore 1
    griglia[1][1] = 1;

    // TODO 3: Stampa l'intera matrice formando una griglia 3x3
    for (int riga = 0; riga < 3; riga++) {
        for (int col = 0; col < 3; col++) {
            printf("%d ", griglia[riga][col]);
        }
        printf("\n");
    }

    return 0;
}
