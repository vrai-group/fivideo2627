#include <stdio.h>

struct Giocatore {
    char simbolo;
};

// Prototipi delle funzioni
void inizializzaGriglia(char griglia[3][3]);
void stampaGriglia(char griglia[3][3]);
int mossaValida(char griglia[3][3], int riga, int colonna);
int controllaVittoria(char griglia[3][3], char simbolo);

int main(void)
{
    struct Giocatore giocatore1 = {'X'};
    struct Giocatore giocatore2 = {'O'};
    struct Giocatore giocatoreCorrente = giocatore1;
    char griglia[3][3];
    int riga, colonna; /* indici: la posizione scelta dal giocatore */
    int mosse = 0;     /* contatore: conta solo le mosse valide */
    int vinto = 0;     /* flag: 1 quando qualcuno ha vinto */

    inizializzaGriglia(griglia);

    while (mosse < 9 && !vinto) {
        stampaGriglia(griglia);

        printf("\nGiocatore %c, Riga: ", giocatoreCorrente.simbolo);
        scanf("%d", &riga);
        printf("Giocatore %c, Colonna: ", giocatoreCorrente.simbolo);
        scanf("%d", &colonna);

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
    } else {
        printf("Pareggio!\n");
    }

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
