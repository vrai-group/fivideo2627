#include <stdio.h>

int main(void)
{
    /* Due descrittori: 'sorgente' per il file da leggere,
       'destinazione' per il file da scrivere. */
    FILE *sorgente;
    FILE *destinazione;

    /* TODO 1: Apri "testo.txt" in lettura con fopen(), modalita' "r",
       e salvalo in 'sorgente'. */

    /* TODO 2: Apri "copia.txt" in scrittura con fopen(), modalita' "w",
       e salvalo in 'destinazione'. Attenzione: la modalita' "w" crea
       il file se non esiste, ma lo azzera se esiste gia'. */

    /* TODO 3: Leggi 'sorgente' carattere per carattere con fgetc() fino
       a EOF, e scrivi ogni carattere in 'destinazione' con fputc().
       Il carattere letto di volta in volta e' una variabile temporanea:
       dichiarala come 'int c;' (int, non char, perche' EOF non e' un carattere). */

    /* TODO 4: Quando hai finito, chiudi entrambi i file con fclose(). */

    (void)sorgente;
    (void)destinazione;
    printf("TODO: copia testo.txt in copia.txt con fgetc() e fputc().\n");
    return 0;
}

/* BONUS: dopo ogni fopen(), controlla che l'apertura sia riuscita:
   if (file == NULL) { printf("Errore nell'apertura del file\n"); return 1; } */
