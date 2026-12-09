#include <stdio.h>

// Bonus 3: la struttura tiene anche il numero di vittorie
struct Giocatore {
    char simbolo;
    int vittorie;
};

// Prototipi delle funzioni
void inizializzaGriglia(char griglia[3][3]);
void stampaGriglia(char griglia[3][3]);
int mossaValida(char griglia[3][3], int riga, int colonna);
int controllaVittoria(char griglia[3][3], char simbolo);

int main(void)
{
    struct Giocatore giocatore1 = {'X', 0};
    struct Giocatore giocatore2 = {'O', 0};
    struct Giocatore giocatoreCorrente;
    char griglia[3][3];
    int riga, colonna;
    int mosse = 0;
    int vinto = 0;
    char scelta;

    // Bonus 1: scelta del simbolo con getchar()
    printf("Scegli X oppure O: ");
    scelta = getchar();

    // Consuma il resto della riga, compreso '\n', prima di usare scanf().
    // TODO: getchar() lascia '\n' nel buffer: consuma i caratteri rimasti
    // fino a '\n' incluso, con un ciclo while.
    /* TODO: scrivi qui il ciclo che svuota il buffer di input */

    if (scelta == 'O' || scelta == 'o') {
        giocatoreCorrente = giocatore2;
    } else {
        // Qualsiasi altra scelta assegna X al primo giocatore
        giocatoreCorrente = giocatore1;
    }

    inizializzaGriglia(griglia);

    while (mosse < 9 && !vinto) {
        stampaGriglia(griglia);

        // Bonus 2: coordinate da 1 a 3, convertite in indici 0, 1, 2
        printf("\nGiocatore %c, Riga (1-3): ", giocatoreCorrente.simbolo);
        scanf("%d", &riga);
        printf("Giocatore %c, Colonna (1-3): ", giocatoreCorrente.simbolo);
        scanf("%d", &colonna);
        riga--;
        colonna--;

        if (!mossaValida(griglia, riga, colonna)) {
            printf("Mossa non valida\n");
            continue;
        }

        griglia[riga][colonna] = giocatoreCorrente.simbolo;
        mosse++;

        vinto = controllaVittoria(griglia, giocatoreCorrente.simbolo);
        if (vinto) {
            break;
        }

        if (giocatoreCorrente.simbolo == giocatore1.simbolo) {
            giocatoreCorrente = giocatore2;
        } else {
            giocatoreCorrente = giocatore1;
        }
    }

    stampaGriglia(griglia);

    if (vinto) {
        printf("Giocatore %c ha vinto!\n", giocatoreCorrente.simbolo);
        // Bonus 3: aggiorna il numero di vittorie del vincitore
        if (giocatoreCorrente.simbolo == giocatore1.simbolo) {
            giocatore1.vittorie++;
        } else {
            giocatore2.vittorie++;
        }
    } else {
        printf("Pareggio!\n");
    }

    printf("Vittorie - X: %d, O: %d\n", giocatore1.vittorie, giocatore2.vittorie);

    return 0;
}

void inizializzaGriglia(char griglia[3][3])
{
    for (int riga = 0; riga < 3; riga++) {
        for (int colonna = 0; colonna < 3; colonna++) {
            griglia[riga][colonna] = '.';
        }
    }
}

void stampaGriglia(char griglia[3][3])
{
    for (int riga = 0; riga < 3; riga++) {
        for (int colonna = 0; colonna < 3; colonna++) {
            printf("%c ", griglia[riga][colonna]);
        }
        printf("\n");
    }
}

int mossaValida(char griglia[3][3], int riga, int colonna)
{
    if (riga < 0 || riga >= 3 || colonna < 0 || colonna >= 3) {
        return 0;
    }
    return griglia[riga][colonna] == '.';
}

int controllaVittoria(char griglia[3][3], char simbolo)
{
    // TODO: controlla le tre righe, le tre colonne e le due diagonali:
    // se una di esse ha tre simboli uguali a 'simbolo', restituisci 1.
    (void)griglia;
    (void)simbolo;
    return 0;
}
