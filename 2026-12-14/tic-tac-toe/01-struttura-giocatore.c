#include <stdio.h>

// TODO 1: Definisci qui la struttura Giocatore con i campi char simbolo e int punteggio
struct Giocatore {
    char simbolo;
    int punteggio;
};

int main(void)
{
    // TODO 2: Crea due variabili 'giocatore1' e 'giocatore2' di tipo struct Giocatore
    struct Giocatore giocatore1;
    struct Giocatore giocatore2;

    // TODO 3: Assegna 'X' e punteggio 0 a giocatore1, 'O' e punteggio 0 a giocatore2
    giocatore1.simbolo = 'X';
    giocatore1.punteggio = 0;
    giocatore2.simbolo = 'O';
    giocatore2.punteggio = 0;

    // TODO 4: Stampa "Giocatore X - Punteggio: 0" e "Giocatore O - Punteggio: 0"
    printf("Giocatore %c - Punteggio: %d\n", giocatore1.simbolo, giocatore1.punteggio);
    printf("Giocatore %c - Punteggio: %d\n", giocatore2.simbolo, giocatore2.punteggio);

    return 0;
}
