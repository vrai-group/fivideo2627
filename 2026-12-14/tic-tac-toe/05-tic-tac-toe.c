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
    int riga, colonna;
    int mosse = 0;
    int vinto = 0;

    inizializzaGriglia(griglia);

    while (mosse < 9 && !vinto) {
        stampaGriglia(griglia);

        printf("\nGiocatore %c, Riga: ", giocatoreCorrente.simbolo);
        scanf("%d", &riga);
        printf("Giocatore %c, Colonna: ", giocatoreCorrente.simbolo);
        scanf("%d", &colonna);

        // TODO 1: Usa mossaValida() per controllare riga, colonna e cella libera.
        // Se la mossa non e' valida, stampa "Mossa non valida" e non cambiare giocatore.
        if (!mossaValida(griglia, riga, colonna)) {
            printf("Mossa non valida\n");
            continue;
        }

        griglia[riga][colonna] = giocatoreCorrente.simbolo;
        mosse++;

        // TODO 2: Usa controllaVittoria() per verificare se il giocatore corrente ha vinto
        vinto = controllaVittoria(griglia, giocatoreCorrente.simbolo);
        if (vinto) {
            break;
        }

        // TODO 3: Passa al giocatore successivo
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
    // TODO 4: Controlla le tre righe: se una riga ha tre simboli uguali,
    // restituisci 1. Suggerimento: confronta griglia[riga][0], griglia[riga][1]
    // e griglia[riga][2] con 'simbolo', dentro un ciclo for sulle righe.

    // TODO 5: Controlla le tre colonne, come per le righe.

    // TODO 6: Controlla le due diagonali: (0,0)-(1,1)-(2,2) e (0,2)-(1,1)-(2,0).

    (void)griglia;
    (void)simbolo;
    return 0;
}
