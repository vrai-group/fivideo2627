#include <stdio.h>

struct Giocatore {
    int x;
    int y;
};

int main(void)
{
    char mappa[5][5];
    struct Giocatore giocatore = {0, 0};
    char comando;

    // Inizializzazione mappa
    for (int riga = 0; riga < 5; riga++) {
        for (int col = 0; col < 5; col++) {
            mappa[riga][col] = '.';
        }
    }

    // Stampa stato iniziale
    for (int riga = 0; riga < 5; riga++) {
        for (int col = 0; col < 5; col++) {
            if (col == giocatore.x && riga == giocatore.y)
                printf("P ");
            else
                printf("%c ", mappa[riga][col]);
        }
        printf("\n");
    }

    printf("\nInserisci comando (W=su, S=giu, A=sinistra, D=destra): ");
    scanf(" %c", &comando);

    // TODO 1: Calcola le coordinate candidate (nuovaX, nuovaY) in base a 'comando'
    // Suggerimento: W decrementa y, S incrementa y, A decrementa x, D incrementa x
    int nuovaX = giocatore.x;
    int nuovaY = giocatore.y;


    // TODO 2: Verifica che nuovaX e nuovaY siano dentro i bordi (tra 0 e 4 inclusi).
    // Se sono valide, aggiorna giocatore.x e giocatore.y


    // TODO 3: Ristampa la mappa aggiornata (o le nuove coordinate)


    return 0;
}
