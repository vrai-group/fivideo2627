#include <stdio.h>

int main(void)
{
    FILE *file;

    /* I tre contatori: sono accumulatori, partono da 0 e crescono
       di 1 ogni volta che si incontra il carattere giusto. */
    int totale = 0;
    int spazi = 0;
    int aCapo = 0;

    /* TODO 1: Apri il file "testo.txt" in lettura con fopen(), modalita' "r". */

    /* TODO 2: Leggi il file carattere per carattere con fgetc() fino a EOF,
       con un ciclo while. Dentro il ciclo:
       - aumenta 'totale' di 1 per ogni carattere letto;
       - se il carattere letto e' ' ' (spazio), aumenta 'spazi' di 1;
       - se il carattere letto e' '\n' (a capo), aumenta 'aCapo' di 1.
       Il carattere letto di volta in volta e' una variabile temporanea:
       dichiarala come 'int c;' (int, non char, perche' EOF non e' un carattere). */

    /* TODO 3: Quando hai finito, chiudi il file con fclose(file). */

    (void)file;
    (void)totale;
    (void)spazi;
    (void)aCapo;
    printf("TODO: conta i caratteri di testo.txt (totali, spazi, '\\n') con fgetc().\n");
    return 0;
}

/* Output atteso (una volta completato), per il testo.txt di esempio:
   Caratteri totali: 37
   Spazi: 6
   A capo: 1 */

/* BONUS: dopo ogni fopen(), controlla che l'apertura sia riuscita:
   if (file == NULL) { printf("Errore nell'apertura del file\n"); return 1; } */
