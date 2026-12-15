// file test_controlla_vittoria.c
#include "controlla_vittoria.h"
#include <stdio.h>

int main(void)
{
    char gvx1[3][3] =
        {{'X', 'X', 'X'},
         {'.', '.', '.'},
         {'.', '.', '.'}};

    char gvo2[3][3] =
        {{'.', '.', 'O'},
         {'.', '.', 'O'},
         {'.', '.', 'O'}};

    char gvxd[3][3] =
        {{'X', '.', 'O'},
         {'.', 'X', 'O'},
         {'.', '.', 'X'}};

    char gvod[3][3] =
        {{'X', '.', 'O'},
         {'.', 'O', 'O'},
         {'O', '.', 'X'}};

    char gpareggio[3][3] =
        {{'X', 'O', 'X'},
         {'X', 'O', 'O'},
         {'O', 'X', 'X'}};

    int ret = controllaVittoria(gvx1, 'X');
    if (!ret) {
        printf("Errore: vittoria su riga non riconosciuta\n");
        return 1;
    }
    ret = controllaVittoria(gvo2, 'O');
    if (!ret) {
        printf("Errore: vittoria su colonna non riconosciuta\n");
        return 1;
    }
    ret = controllaVittoria(gvxd, 'X');
    if (!ret) {
        printf("Errore: vittoria su diagonale principale non riconosciuta\n");
        return 1;
    }
    ret = controllaVittoria(gvod, 'O');
    if (!ret) {
        printf("Errore: vittoria su diagonale secondaria non riconosciuta\n");
        return 1;
    }
    ret = controllaVittoria(gvod, 'X');
    if (ret) {
        printf("Errore: falsa vittoria per X su diagonale di O\n");
        return 1;
    }
    ret = controllaVittoria(gpareggio, 'X');
    if (ret) {
        printf("Errore: falsa vittoria per X su griglia in pareggio\n");
        return 1;
    }
    ret = controllaVittoria(gpareggio, 'O');
    if (ret) {
        printf("Errore: falsa vittoria per O su griglia in pareggio\n");
        return 1;
    }

    printf("Tutti i test sono superati!\n");

    return 0;
}
