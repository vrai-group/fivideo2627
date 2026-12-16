// file: 07-struct-binario.c
#include <stdio.h>

/* La struct e' gia' nota dalle esercitazioni precedenti: un organizer
   che raggruppa campi di tipo diverso sotto un solo nome. */
struct Misura {
  int id;
  float valore;
};

int main(void) {
  struct Misura m;
  struct Misura m2 = {0, 0.0f};
  FILE *file;

  m.id = 1;
  m.valore = 23.5f;

  /* TODO 1: Apri il file "misura.bin" in scrittura binaria con fopen(),
     modalita' "wb". */
  file = fopen("misura.bin", "wb");
  if (file == NULL) {
    printf("Errore nell'apertura del file\n");
    return 1;
  }

  /* TODO 2: Scrivi tutta la struct nel file con una sola fwrite().
     Come per l'array: fwrite() vuole l'indirizzo della variabile,
     la dimensione di un elemento, il numero di elementi e il file.
     'elementi_scritti' e' il numero di elementi scritti davvero da fwrite(). */
  size_t elementi_scritti = fwrite(&m, sizeof(struct Misura), 1, file);
  if (elementi_scritti != 1) {
    fprintf(stderr, "Errore durante la scrittura della struct\n");
    fclose(file);
    return 2;
  }
  /* TODO 3: Chiudi il file con fclose(file). */
  fclose(file);

  /* TODO 4: Riapri "misura.bin" in lettura binaria con fopen(),
     modalita' "rb". */
  file = fopen("misura.bin", "rb");
  if (file == NULL) {
    fprintf(stderr, "Errore nell'apertura del file\n");
    return 3;
  }

  /* TODO 5: Rileggi la struct con una sola fread(), mettendola in 'm2':
     servono l'indirizzo di 'm2', la dimensione della struct,
     il numero di elementi e il file.
     'elementi_letti' e' il numero di elementi letti davvero da fread(). */
  size_t elementi_letti = fread(&m2, sizeof(struct Misura), 1, file);
  if (elementi_letti != 1) {
    fprintf(stderr, "Errore durante la lettura della struct\n");
    fclose(file);
    return 4;
  }
  /* TODO 6: Chiudi il file con fclose(file). */
  fclose(file);

  printf("ID: %d\n", m2.id);
  printf("Valore: %.2f\n", m2.valore);

  return 0;
}

/* Output atteso (una volta completato):
   ID: 1
   Valore: 23.50 */

/* BONUS: dopo ogni fopen(), controlla che l'apertura sia riuscita:
   if (file == NULL) { printf("Errore nell'apertura del file\n"); return 1; } */
