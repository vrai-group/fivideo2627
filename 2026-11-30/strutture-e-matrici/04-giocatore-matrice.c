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
    for (int i = 0; i < 5; i++) {
        for(int j = 0; j < 5; j++) {
            mappa[i][j] = '.';
        }
    }
    
    // Stampa della mappa
    // ATTENZIONE: 'riga' corrisponde alla coordinata y, 'col' corrisponde alla coordinata x
    for (int riga = 0; riga < 5; riga++) {
        for (int col = 0; col < 5; col++) {
            // TODO 2: Se col == giocatore.x e riga == giocatore.y stampa 'P',
            // altrimenti stampa mappa[riga][col]
            if (giocatore.x == col && giocatore.y == riga) {
                printf("P ");
            } else {
                printf("%c ", mappa[riga][col]);
            }
        }
        printf("\n");
    }

    return 0;
}
