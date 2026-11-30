/*
 * Trova la bandiera — versione con i bonus
 *
 * Questo programma racconta il gioco insieme al codice: i commenti spiegano
 * perché esistono le strutture e le funzioni, e come collaborano per gestire
 * la griglia. Compilarlo, per esempio, con:
 *
 *     cc -std=c99 -Wall -Wextra -pedantic 07-trova-bandiera-bonus.c -o trova-bandiera
 *
 * La griglia usa coordinate cartesiane nel modo consueto per una matrice:
 * x indica la colonna, y la riga. Di conseguenza una cella si legge come
 * mappa[y][x].
 */

#include <stdio.h>

#define DIM 5
#define MAX_TENTATIVI 12
#define NUM_OSTACOLI 3

/*
 * Bonus 3: ogni elemento del gioco è un oggetto con posizione e simbolo.
 * La stessa struttura descrive il giocatore, la bandiera e gli ostacoli;
 * per il giocatore il numero di tentativi resta un dato separato.
 */
struct Oggetto
{
    int x;
    int y;
    char simbolo;
};

/*
 * Bonus 2: separiamo il controllo dei bordi dal movimento. Restituire 1
 * significa che la coordinata può essere usata per accedere alla matrice;
 * restituire 0 evita invece di uscire dai suoi limiti.
 */
int posizioneValida(int x, int y)
{
    return x >= 0 && x < DIM && y >= 0 && y < DIM;
}

/*
 * La mappa contiene il terreno: '.' indica una cella libera e '#' un ostacolo.
 * Gli oggetti vengono sovrapposti alla mappa solo quando la stampiamo, così
 * il giocatore e la bandiera non cancellano le informazioni sul terreno.
 */
void inizializzaMappa(char mappa[DIM][DIM],
                      const struct Oggetto ostacoli[NUM_OSTACOLI])
{
    for (int y = 0; y < DIM; y++)
    {
        for (int x = 0; x < DIM; x++)
        {
            mappa[y][x] = '.';
        }
    }

    for (int i = 0; i < NUM_OSTACOLI; i++)
    {
        if (posizioneValida(ostacoli[i].x, ostacoli[i].y))
        {
            mappa[ostacoli[i].y][ostacoli[i].x] = ostacoli[i].simbolo;
        }
    }
}

/*
 * Per ogni cella decidiamo quale simbolo mostrare: prima il giocatore, poi
 * la bandiera, altrimenti il contenuto della mappa. Le coordinate x e y
 * corrispondono rispettivamente alla colonna e alla riga del doppio ciclo.
 */
void stampaMappa(char mappa[DIM][DIM],
                 struct Oggetto giocatore,
                 struct Oggetto bandiera)
{
    for (int y = 0; y < DIM; y++)
    {
        for (int x = 0; x < DIM; x++)
        {
            if (giocatore.x == x && giocatore.y == y)
            {
                printf("%c ", giocatore.simbolo);
            }
            else if (bandiera.x == x && bandiera.y == y)
            {
                printf("%c ", bandiera.simbolo);
            }
            else
            {
                printf("%c ", mappa[y][x]);
            }
        }
        printf("\n");
    }
}

/*
 * Una mossa viene prima calcolata in coordinate temporanee: la posizione
 * effettiva cambia solo se è dentro la griglia e la cella non è un ostacolo.
 * Anche una mossa bloccata lascia quindi il giocatore nella stessa cella.
 */
void muoviGiocatore(struct Oggetto *giocatore, char comando,
                    char mappa[DIM][DIM])
{
    int nuovaX = giocatore->x;
    int nuovaY = giocatore->y;

    switch (comando)
    {
    case 'W':
    case 'w':
        nuovaY--;
        break;
    case 'A':
    case 'a':
        nuovaX--;
        break;
    case 'S':
    case 's':
        nuovaY++;
        break;
    case 'D':
    case 'd':
        nuovaX++;
        break;
    default:
        printf("Comando non riconosciuto; usa W, A, S o D.\n");
        return;
    }

    if (!posizioneValida(nuovaX, nuovaY))
    {
        printf("Bordo della mappa: posizione invariata.\n");
        return;
    }

    /* Bonus 1: non si può entrare in una cella marcata '#' nella matrice. */
    if (mappa[nuovaY][nuovaX] == '#')
    {
        printf("C'e' un ostacolo: posizione invariata.\n");
        return;
    }

    giocatore->x = nuovaX;
    giocatore->y = nuovaY;
}

/*
 * La bandiera è stata trovata solo quando coincidono entrambe le coordinate.
 * La funzione non modifica gli oggetti: si limita a rispondere sì o no.
 */
int bandieraTrovata(struct Oggetto giocatore, struct Oggetto bandiera)
{
    return giocatore.x == bandiera.x && giocatore.y == bandiera.y;
}

int main(void)
{
    char mappa[DIM][DIM];
    struct Oggetto giocatore = {0, 0, 'P'};
    struct Oggetto bandiera = {4, 3, 'F'};
    struct Oggetto ostacoli[NUM_OSTACOLI] = {
        {2, 0, '#'},
        {2, 1, '#'},
        {0, 3, '#'}
    };
    int tentativi = 0;

    inizializzaMappa(mappa, ostacoli);

    /*
     * Ogni comando inserito consuma un tentativo, anche se la mossa non è
     * possibile. Il ciclo termina alla vittoria o al raggiungimento del limite.
     */
    while (tentativi < MAX_TENTATIVI &&
           !bandieraTrovata(giocatore, bandiera))
    {
        char comando;

        stampaMappa(mappa, giocatore, bandiera);
        printf("\nTentativo %d/%d\n", tentativi + 1, MAX_TENTATIVI);
        printf("Comando (W=su, A=sinistra, S=giu', D=destra): ");

        if (scanf(" %c", &comando) != 1)
        {
            fprintf(stderr, "\nErrore: impossibile leggere il comando.\n");
            return 1;
        }

        muoviGiocatore(&giocatore, comando, mappa);
        tentativi++;
        printf("\n");
    }

    stampaMappa(mappa, giocatore, bandiera);

    if (bandieraTrovata(giocatore, bandiera))
    {
        printf("\nHai trovato la bandiera!\n");
        printf("Tentativi utilizzati: %d\n", tentativi);
    }
    else
    {
        printf("\nTentativi terminati!\n");
    }

    return 0;
}
