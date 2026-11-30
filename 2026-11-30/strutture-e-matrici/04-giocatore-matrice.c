#include <stdio.h>

struct Giocatore {
    int x;
    int y;
};

int main(void)
{
    char mappa[5][5];
    struct Giocatore giocatore = {0, 0};

    // TODO 1: Inizializza tutta la matrice 'mappa' con il carattere '.'
    for (int riga = 0; riga < 5; riga++) {
        for (int col = 0; col < 5; col++) {
            // ...
        }
    }
    // Domanda extra (non bloccarti qui, procedi pure con il TODO 2):
    // 1. Quanto è grande in byte 'mappa'? (Suggerimento: operatore sizeof)
    // 2. Avresti potuto usare memset() per inizializzare una matrice di int a '.'? Perché?
    //    Manuale: https://man7.org/linux/man-pages/man3/memset.3.html
    
    // Stampa della mappa
    // ATTENZIONE: 'riga' corrisponde alla coordinata y, 'col' corrisponde alla coordinata x
    for (int riga = 0; riga < 5; riga++) {
        for (int col = 0; col < 5; col++) {
            // TODO 2: Se col == giocatore.x e riga == giocatore.y stampa 'P',
            // altrimenti stampa mappa[riga][col]

        }
        printf("\n");
    }

    return 0;
}
