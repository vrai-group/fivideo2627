#include <stdio.h>

int main(void)
{
    /* FILE* e' il tipo che rappresenta un file aperto: qui 'file'
       fara' da descrittore del file testo.txt. */
    FILE *file;

    /* TODO 1: Apri il file "testo.txt" in lettura con fopen().
       La modalita' per leggere un file di testo e' "r".
       Ricorda: fopen() restituisce un FILE* da salvare in 'file'. */

    /* TODO 2: Leggi il file carattere per carattere con fgetc().
       fgetc() restituisce il carattere letto, oppure EOF quando il
       file e' finito. Usa un ciclo while che continua finche'
       il valore letto e' diverso da EOF, e stampa ogni carattere
       con putchar() o printf("%c", ...).
       Suggerimento: il carattere letto di volta in volta e' una
       variabile temporanea: dichiarala come 'int c;' (int, non char,
       perche' EOF non e' un carattere). */

    /* TODO 3: Quando hai finito, chiudi il file con fclose(file). */

    (void)file;
    printf("TODO: apri testo.txt e leggilo carattere per carattere con fgetc() fino a EOF.\n");
    return 0;
}

/* BONUS: dopo ogni fopen(), controlla che l'apertura sia riuscita:
   if (file == NULL) { printf("Errore nell'apertura del file\n"); return 1; } */
