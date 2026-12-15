#include <stdio.h>

void stampaGriglia(char griglia[3][3])
{
    for (int riga = 0; riga < 3; riga++) {
        for (int colonna = 0; colonna < 3; colonna++) {
            printf("%c ", griglia[riga][colonna]);
        }
        printf("\n");
    }
}

int main(void)
{
    char griglia[3][3];
    int riga, colonna;

    // Inizializzazione: tutte le celle a '.'
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            griglia[i][j] = '.';
        }
    }

    stampaGriglia(griglia);

    printf("Riga: ");
    scanf("%d", &riga);
    printf("Colonna: ");
    scanf("%d", &colonna);

    /* valida e' un flag: 1 se la mossa va bene, 0 altrimenti.
     * I controlli sui limiti vengono prima: grazie allo short-circuit
     * di &&, griglia[riga][colonna] viene letto solo se riga e colonna
     * sono dentro la griglia. */
    int valida = (riga >= 0 && riga < 3 &&
                  colonna >= 0 && colonna < 3 &&
                  griglia[riga][colonna] == '.');

    if (!valida) {
        printf("Mossa non valida\n");
        return 0;
    }

    griglia[riga][colonna] = 'X';
    stampaGriglia(griglia);

    return 0;
}
