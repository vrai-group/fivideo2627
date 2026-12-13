#include <stdio.h>

/* La struct e' gia' nota dalle esercitazioni precedenti: un organizer
   che raggruppa campi di tipo diverso sotto un solo nome. */
struct Misura {
    int id;
    float valore;
};

int main(void)
{
    struct Misura m;
    struct Misura m2 = {0, 0.0f};
    FILE *file;

    m.id = 1;
    m.valore = 23.5f;

    /* TODO 1: Apri il file "misura.bin" in scrittura binaria con fopen(),
       modalita' "wb". */

    /* TODO 2: Scrivi tutta la struct nel file con una sola fwrite().
       Come per l'array: fwrite() vuole l'indirizzo della variabile,
       la dimensione di un elemento, il numero di elementi e il file. */

    /* TODO 3: Chiudi il file con fclose(file). */

    /* TODO 4: Riapri "misura.bin" in lettura binaria con fopen(),
       modalita' "rb". */

    /* TODO 5: Rileggi la struct con una sola fread(), mettendola in 'm2':
       servono l'indirizzo di 'm2', la dimensione della struct,
       il numero di elementi e il file. */

    /* TODO 6: Chiudi il file con fclose(file). */

    printf("ID: %d\n", m2.id);
    printf("Valore: %.2f\n", m2.valore);

    (void)file;
    (void)m;
    printf("TODO: scrivi e rileggi la struct in misura.bin con fwrite() e fread().\n");
    return 0;
}

/* Output atteso (una volta completato):
   ID: 1
   Valore: 23.50 */

/* BONUS: dopo ogni fopen(), controlla che l'apertura sia riuscita:
   if (file == NULL) { printf("Errore nell'apertura del file\n"); return 1; } */
