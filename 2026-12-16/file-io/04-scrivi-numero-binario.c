#include <stdio.h>

int main(void)
{
    /* 'numero' e' un valore fissato: dopo l'inizializzazione non cambia piu'. */
    int numero = 42;
    FILE *file;

    /* TODO 1: Apri il file "numero.bin" in scrittura binaria con fopen(),
       modalita' "wb". La "b" indica che il file e' binario, non di testo. */

    /* TODO 2: Scrivi 'numero' nel file con fwrite().
       fwrite() scrive byte, non caratteri: le serve l'indirizzo della
       variabile, la dimensione di un elemento, il numero di elementi
       da scrivere e il file. Quali valori passi per ciascuno dei
       quattro argomenti? */

    /* TODO 3: Chiudi il file con fclose(file). */

    (void)file;
    printf("Numero scritto: %d\n", numero);
    printf("TODO: scrivi il numero in numero.bin con fwrite() in modalita' \"wb\".\n");
    return 0;
}

/* BONUS: dopo ogni fopen(), controlla che l'apertura sia riuscita:
   if (file == NULL) { printf("Errore nell'apertura del file\n"); return 1; } */
