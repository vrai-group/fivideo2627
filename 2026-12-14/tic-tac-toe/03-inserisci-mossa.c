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

    // TODO 1: Controlla che 0 <= riga < 3 e 0 <= colonna < 3
    // TODO 2: Controlla che la cella sia libera, cioe' griglia[riga][colonna] == '.'
    // Metti il risultato in 'valida': 1 se la mossa va bene, 0 altrimenti.
    // Se la mossa non e' valida, il programma deve stampare "Mossa non valida"
    int valida = 0;
    /* TODO: scrivi qui i controlli e assegna il valore giusto a 'valida' */

    if (!valida) {
        printf("Mossa non valida\n");
        return 0;
    }

    // TODO 3: Inserisci 'X' nella posizione scelta e ristampa la griglia
    griglia[riga][colonna] = 'X';
    stampaGriglia(griglia);

    return 0;
}
