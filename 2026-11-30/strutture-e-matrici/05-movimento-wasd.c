#include <stdio.h>

struct Giocatore {
    int x;
    int y;
};

void stampa(struct Giocatore giocatore, char mappa[5][5]) {
    for (int riga = 0; riga < 5; riga++) {
        for (int col = 0; col < 5; col++) {
            if (col == giocatore.x && riga == giocatore.y)
                printf("P ");
            else
                printf("%c ", mappa[riga][col]);
        }
        printf("\n");
    }
}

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

    stampa(giocatore, mappa);

    printf("\nInserisci comando (W=su, S=giu, A=sinistra, D=destra): ");
    scanf(" %c", &comando);

    // TODO 1: Calcola le coordinate candidate (nuovaX, nuovaY) in base a 'comando'
    int nuovaX = giocatore.x;
    int nuovaY = giocatore.y;

    switch (comando)
    {
    case 'W':
    case 'w':
        nuovaY--;
        break;
    case 'S':
    case 's':
        nuovaY++;
        break;
    case 'A':
    case 'a':
        nuovaX--;
        break;
    case 'D':
    case 'd':
        nuovaX++;
    default:
        break;
    }

    // TODO 2: Verifica che nuovaX e nuovaY siano dentro i bordi (tra 0 e 4 inclusi).
    // Se sono valide, aggiorna giocatore.x e giocatore.y
    if (nuovaX >= 0 && nuovaX < 5 &&
        nuovaY >= 0 && nuovaY < 5) {
        giocatore.x = nuovaX;
        giocatore.y = nuovaY;
    }

    // TODO 3: Ristampa la mappa aggiornata (o le nuove coordinate)
    stampa(giocatore, mappa);

    return 0;
}
