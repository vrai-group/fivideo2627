// file controlla_vittoria.c
#include "controlla_vittoria.h"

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
