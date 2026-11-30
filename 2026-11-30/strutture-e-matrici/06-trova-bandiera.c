#include <stdio.h>

#define DIM 5
#define MAX_TENTATIVI 12

struct Giocatore {
    int x;
    int y;
    int tentativi;
};

struct Bandiera {
    int x;
    int y;
};

// Prototipi delle funzioni
void stampaMappa(struct Giocatore giocatore, struct Bandiera bandiera);
void muoviGiocatore(struct Giocatore *giocatore, char comando);
int bandieraTrovata(struct Giocatore giocatore, struct Bandiera bandiera);

int main(void)
{
    struct Giocatore giocatore = {0, 0, 0};
    struct Bandiera bandiera = {4, 3};
    char comando;

    while (giocatore.tentativi < MAX_TENTATIVI && !bandieraTrovata(giocatore, bandiera)) {
        stampaMappa(giocatore, bandiera);

        printf("\nTentativo %d/%d\n", giocatore.tentativi + 1, MAX_TENTATIVI);
        printf("Comando: ");
        scanf(" %c", &comando);

        // Passiamo l'indirizzo di 'giocatore' per modificarlo direttamente
        muoviGiocatore(&giocatore, comando);
    }

    stampaMappa(giocatore, bandiera);

    // TODO 1: Controlla se la bandiera e' stata trovata usando bandieraTrovata(...)
    // Se si', stampa "Hai trovato la bandiera!" e il numero di mosse/tentativi utilizzati.
    // Altrimenti, stampa "Tentativi terminati!"


    return 0;
}

void stampaMappa(struct Giocatore giocatore, struct Bandiera bandiera)
{
    // TODO 2: Stampa la griglia DIM x DIM.
    // Ricorda: riga = y, col = x.
    // Stampa 'P' per il giocatore, 'F' per la bandiera, '.' per lo spazio vuoto.

}

void muoviGiocatore(struct Giocatore *giocatore, char comando)
{
    // Ricorda: 'giocatore' e' un puntatore, quindi usa l'operatore -> (es. giocatore->x)
    int nuovaX = giocatore->x;
    int nuovaY = giocatore->y;

    // TODO 3: Gestisci sia lettere maiuscole che minuscole ('W'/'w', 'A'/'a', 'S'/'s', 'D'/'d')


    // TODO 4: Se (nuovaX, nuovaY) e' dentro la griglia (0 <= x < DIM e 0 <= y < DIM),
    // aggiorna giocatore->x e giocatore->y


    // TODO 5: Incrementa giocatore->tentativi

}

int bandieraTrovata(struct Giocatore giocatore, struct Bandiera bandiera)
{
    // TODO 6: Restituisci 1 se giocatore e bandiera hanno le stesse coordinate, 0 altrimenti
    return 0;
}
