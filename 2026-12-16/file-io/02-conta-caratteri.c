// file: 02-conta-caratteri.c
#include <stdio.h>

int main(void) {
  FILE *file = NULL;

  /* I tre contatori: sono accumulatori, partono da 0 e crescono
     di 1 ogni volta che si incontra il carattere giusto. */
  int totale = 0;
  int spazi = 0;
  int a_capo = 0;

  /* TODO 1: Apri il file "testo.txt" in lettura con fopen(), modalita' "r". */
  if ((file = fopen("testo.txt", "r")) == NULL) {
    fprintf(stderr, "Errore nell'apertura del file: testo.txt\n");
    return 1;
  }

  /* TODO 2: Leggi il file carattere per carattere con fgetc() fino a EOF,
     con un ciclo while. Dentro il ciclo:
     - aumenta 'totale' di 1 per ogni carattere letto;
     - se il carattere letto e' ' ' (spazio), aumenta 'spazi' di 1;
     - se il carattere letto e' '\n' (a capo), aumenta 'a_capo' di 1.
     Il carattere letto di volta in volta e' una variabile temporanea:
     dichiarala come 'int c;' (int, non char, perche' EOF non e' un carattere).
   */
  int ch;
  while ((ch = fgetc(file)) != EOF) {
    totale++;
    spazi += ((char)ch == ' ') ? 1 : 0;
    a_capo += ((char)ch == '\n') ? 1 : 0;
  }

  /* TODO 3: Quando hai finito, chiudi il file con fclose(file). */
  fclose(file);

  printf("Caratteri totali: %d\nSpazi: %d\nA capo: %d\n", totale, spazi,
         a_capo);

  return 0;
}

/* Output atteso (una volta completato), per il testo.txt di esempio:
   Caratteri totali: 37
   Spazi: 6
   A capo: 1 */

/* BONUS: dopo ogni fopen(), controlla che l'apertura sia riuscita:
   if (file == NULL) { printf("Errore nell'apertura del file\n"); return 1; } */
