#include <stdio.h>

int main(void)
{
    /* 'numero' conterra' il valore letto dal file: e' la variabile
       che accoglie il risultato della lettura. */
    int numero = 0;
    FILE *file;

    /* TODO 1: Apri il file "numero.bin" in lettura binaria con fopen(),
       modalita' "rb". Esegui prima l'esercizio 04, cosi' il file esiste. */

    /* TODO 2: Leggi il numero dal file con fread().
       fread() legge byte, non caratteri: le serve l'indirizzo della
       variabile in cui mettere il valore, la dimensione di un elemento,
       il numero di elementi da leggere e il file. Quali valori passi
       per ciascuno dei quattro argomenti? */

    /* TODO 3: Chiudi il file con fclose(file). */

    (void)file;
    printf("Numero letto: %d\n", numero);
    printf("TODO: leggi il numero da numero.bin con fread() in modalita' \"rb\".\n");
    return 0;
}

/* Output atteso (una volta completato, dopo aver eseguito l'esercizio 04):
   Numero letto: 42 */

/* BONUS: dopo ogni fopen(), controlla che l'apertura sia riuscita:
   if (file == NULL) { printf("Errore nell'apertura del file\n"); return 1; } */
