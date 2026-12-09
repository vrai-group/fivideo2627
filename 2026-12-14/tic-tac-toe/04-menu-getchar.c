#include <stdio.h>

int main(void)
{
    char comando;

    printf("Premi X per scegliere il giocatore X\n");
    printf("Premi O per scegliere il giocatore O\n");
    printf("Premi Q per uscire\n");

    // TODO 1: Leggi il comando con getchar() e mettilo in 'comando'.
    // getchar() legge un solo carattere da tastiera e lo restituisce.
    // Attenzione: se prima hai usato scanf(), nel buffer puo' essere
    // rimasto il carattere '\n'. Osserva che cosa succede e prova a gestirlo,
    // per esempio consumando i caratteri rimasti fino a '\n'.
    comando = getchar();

    // TODO 2: Gestisci i casi 'X', 'O' e 'Q' (e, se vuoi, anche 'x', 'o' e 'q')
    // con uno switch: per 'X' stampa "Hai scelto il giocatore X",
    // per 'O' stampa "Hai scelto il giocatore O", per 'Q' stampa "Uscita".
    switch (comando) {
    case 'X':
    case 'x':
        /* TODO: stampa la scelta del giocatore X */
        break;
    case 'O':
    case 'o':
        /* TODO: stampa la scelta del giocatore O */
        break;
    case 'Q':
    case 'q':
        /* TODO: stampa "Uscita" */
        break;
    default:
        printf("Comando non riconosciuto\n");
        break;
    }

    return 0;
}
