#include <stdio.h>

int main(void)
{
    char comando;

    printf("Premi X per scegliere il giocatore X\n");
    printf("Premi O per scegliere il giocatore O\n");
    printf("Premi Q per uscire\n");

    comando = getchar();

    switch (comando) {
    case 'X':
    case 'x':
        printf("Hai scelto il giocatore X\n");
        break;
    case 'O':
    case 'o':
        printf("Hai scelto il giocatore O\n");
        break;
    case 'Q':
    case 'q':
        printf("Uscita\n");
        break;
    default:
        printf("Comando non riconosciuto\n");
        break;
    }

    return 0;
}
