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
    int riga, colonna; /* indici: convertiti da 1-3 a 0-2 dopo la lettura */
    int mosse = 0;     /* contatore: conta solo le mosse valide */
    int vinto = 0;     /* flag: 1 quando qualcuno ha vinto */
    char scelta;

    // Bonus 1: scelta del simbolo con getchar()
    printf("Scegli X oppure O: ");
    scelta = getchar();

    /* Consuma il resto della riga, compreso '\n', prima di usare scanf().
     * getchar() lascia '\n' nel buffer: senza questo ciclo la prima
     * scanf("%d", ...) lo troverebbe ancora li'. Il ciclo legge e scarta
     * caratteri finche' non arriva a '\n' o alla fine dell'input. */
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {
        /* scarta il carattere letto */
    }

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
    /* Tre righe: una riga vince se tutte le sue celle sono uguali */
    for (int riga = 0; riga < 3; riga++) {
        int vinta = 1;
        for (int colonna = 0; colonna < 3; colonna++) {
            if (griglia[riga][colonna] != simbolo) {
                vinta = 0;
                break;
            }
        }
        if (vinta) return 1;
    }

    /* Tre colonne: come per le righe */
    for (int colonna = 0; colonna < 3; colonna++) {
        int vinta = 1;
        for (int riga = 0; riga < 3; riga++) {
            if (griglia[riga][colonna] != simbolo) {
                vinta = 0;
                break;
            }
        }
        if (vinta) return 1;
    }

    /* Diagonale principale (0,0)-(1,1)-(2,2) */
    int vinta = 1;
    for (int i = 0; i < 3; i++) {
        if (griglia[i][i] != simbolo) {
            vinta = 0;
            break;
        }
    }
    if (vinta) return 1;

    /* Diagonale secondaria (0,2)-(1,1)-(2,0) */
    vinta = 1;
    for (int i = 0; i < 3; i++) {
        if (griglia[i][2 - i] != simbolo) {
            vinta = 0;
            break;
        }
    }
    if (vinta) return 1;

    return 0;
}
