#include <stdio.h>

int main(void)
{
    /* 'valori' e' un organizer / container: contiene 5 interi.
       'letti' accogliera' i valori riletti dal file. */
    int valori[5] = {10, 20, 30, 40, 50};
    int letti[5] = {0, 0, 0, 0, 0};
    FILE *file;

    /* TODO 1: Apri il file "valori.bin" in scrittura binaria con fopen(),
       modalita' "wb". */

    /* TODO 2: Scrivi tutto l'array in una sola chiamata a fwrite().
       fwrite() scrive byte: le serve l'indirizzo del primo elemento,
       la dimensione di un elemento, il numero di elementi e il file.
       Ricorda che il nome di un array, da solo, indica gia' l'indirizzo
       del primo elemento. */

    /* TODO 3: Chiudi il file con fclose(file). */

    /* TODO 4: Riapri "valori.bin" in lettura binaria con fopen(),
       modalita' "rb". */

    /* TODO 5: Rileggi i 5 valori con una sola chiamata a fread(),
       mettendoli in 'letti'. Anche qui servono indirizzo del primo
       elemento, dimensione, numero di elementi e file. */

    /* TODO 6: Chiudi il file con fclose(file). */

    /* Stampa i valori letti, uno per riga. 'i' e' un contatore / indice:
       avanza in modo sistematico sugli elementi dell'array. Il valore
       letto in questo giro del ciclo, letti[i], e' il valore piu' recente. */
    for (int i = 0; i < 5; i++) {
        printf("%d\n", letti[i]);
    }

    (void)file;
    (void)valori;
    printf("TODO: scrivi e rileggi l'array in valori.bin con una sola fwrite() e una sola fread().\n");
    return 0;
}

/* Output atteso (una volta completato):
   10
   20
   30
   40
   50 */

/* BONUS: dopo ogni fopen(), controlla che l'apertura sia riuscita:
   if (file == NULL) { printf("Errore nell'apertura del file\n"); return 1; } */
