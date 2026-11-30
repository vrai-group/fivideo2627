#include <stdio.h>

// TODO 1: Definisci qui la struttura Giocatore con i campi int x, int y, int mosse
struct Giocatore {
    int x;
    int y;
    int mosse;
};

int main(void)
{
    // TODO 2: Crea una variabile 'g' di tipo struct Giocatore inizializzata a (0, 0, 0)
    struct  Giocatore g = {0, 0, 0};

    // TODO 3: Modifica manualmente le coordinate (es. sposta x a 1) e incrementa mosse
    g.x = 1;
    g.mosse++;

    // TODO 4: Stampa la nuova posizione e le mosse effettuate
    // Esempio output:
    // Posizione giocatore: (1, 0)
    // Mosse effettuate: 1
    printf("Posizione giocatore: (%d, %d)\n", g.x, g.y);
    printf("Mosse effettuate: %d\n", g.mosse);

    return 0;
}
