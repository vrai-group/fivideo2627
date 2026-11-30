#include <stdio.h>

#define DIM 5
#define MAX_TENTATIVI 12

struct Giocatore
{
    int x;
    int y;
    int tentativi;
};

struct Bandiera
{
    int x;
    int y;
};

// Prototipi delle funzioni
void stampaMappa(struct Giocatore giocatore, struct Bandiera bandiera);
void muoviGiocatore(struct Giocatore *giocatore, char comando);
int bandieraTrovata(struct Giocatore giocatore, struct Bandiera bandiera);

void inizializzaMappa(char m[DIM][DIM]);

char mappa[DIM][DIM];

int main(void)
{
    struct Giocatore giocatore = {0, 0, 0};
    struct Bandiera bandiera = {4, 3};
    char comando;

    inizializzaMappa(mappa);

    while (giocatore.tentativi < MAX_TENTATIVI && !bandieraTrovata(giocatore, bandiera))
    {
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
    if (bandieraTrovata(giocatore, bandiera))
    {
        printf("Hai trovato la bandiera!\n");
        printf("Tentativi utilizzati: %d\n", giocatore.tentativi);
    }
    else
    {
        printf("Tentativi terminati!\n");
    }

    return 0;
}

void stampaMappa(struct Giocatore giocatore, struct Bandiera bandiera)
{
    for (int i = 0; i < DIM; i++)
    {
        for (int j = 0; j < DIM; j++)
        {
            if (giocatore.x == j && giocatore.y == i)
            {
                printf("P ");
            }
            else if (bandiera.x == j && bandiera.y == i)
            {
                printf("F ");
            }
            else
            {
                printf("%c ", mappa[i][j]);
            }
        }
        printf("\n");
    }
}

void muoviGiocatore(struct Giocatore *giocatore, char comando)
{
    // Ricorda: 'giocatore' e' un puntatore
    int nuovaX = (*giocatore).x;
    int nuovaY = (*giocatore).y;

    // TODO 3: Gestisci sia lettere maiuscole che minuscole ('W'/'w', 'A'/'a', 'S'/'s', 'D'/'d')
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

    // TODO 4: Se (nuovaX, nuovaY) e' dentro la griglia (0 <= x < DIM e 0 <= y < DIM),
    // aggiorna (*giocatore).x e (*giocatore).y
    if (nuovaX >= 0 && nuovaX < 5 &&
        nuovaY >= 0 && nuovaY < 5) {
            (*giocatore).x = nuovaX;
            (*giocatore).y = nuovaY;
    }

    // TODO 5: Incrementa giocatore->tentativi
    (*giocatore).tentativi++;
}

int bandieraTrovata(struct Giocatore giocatore, struct Bandiera bandiera)
{
    // TODO 6: Restituisci 1 se giocatore e bandiera hanno le stesse coordinate, 0 altrimenti
    return giocatore.x == bandiera.x && giocatore.y == bandiera.y;
}

void inizializzaMappa(char m[DIM][DIM])
{
    for (int i = 0; i < DIM; i++)
    {
        for (int j = 0; j < DIM; j++)
        {
            m[i][j] = '.';
        }
    }
}