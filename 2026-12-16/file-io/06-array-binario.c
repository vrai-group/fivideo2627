// file: 06-array-binario.c
#include <stdio.h>

int main(void) {
  /* 'valori' e' un organizer / container: contiene 5 interi.
     'letti' accogliera' i valori riletti dal file. */
  int valori[5] = {10, 20, 30, 40, 50};
  int letti[5] = {0, 0, 0, 0, 0};
  size_t num_elementi = sizeof(valori) / sizeof(int);
  FILE *file = NULL;

  /* TODO 1: Apri il file "valori.bin" in scrittura binaria con fopen(),
     modalita' "wb". */
  file = fopen("valori.bin", "wb");
  if (file == NULL) {
    printf("Errore nell'apertura del file\n");
    return 1;
  }

  /* TODO 2: Scrivi tutto l'array in una sola chiamata a fwrite().
     fwrite() scrive byte: le serve l'indirizzo del primo elemento,
     la dimensione di un elemento, il numero di elementi e il file.
     Ricorda che il nome di un array, da solo, indica gia' l'indirizzo
     del primo elemento.
     'elementi_scritti' e' il numero di elementi scritti davvero da fwrite(). */
  size_t elementi_scritti = fwrite(valori, sizeof(int), num_elementi, file);
  if (elementi_scritti != num_elementi) {
    fprintf(stderr, "Errore durante la scrittura dell'array\n");
    fclose(file);
    return 2;
  }
  /* TODO 3: Chiudi il file con fclose(file). */
  fclose(file);

  /* TODO 4: Riapri "valori.bin" in lettura binaria con fopen(),
     modalita' "rb". */
  file = fopen("valori.bin", "rb");
  if (file == NULL) {
    fprintf(stderr, "Errore nell'apertura del file\n");
    return 3;
  }

  /* TODO 5: Rileggi i 5 valori con una sola chiamata a fread(),
     mettendoli in 'letti'. Anche qui servono indirizzo del primo
     elemento, dimensione, numero di elementi e file.
     'elementi_letti' e' il numero di elementi letti davvero da fread(). */
  size_t elementi_letti = fread(letti, sizeof(int), num_elementi, file);
  if (elementi_letti != num_elementi) {
    fprintf(stderr, "Errore durante la lettura dell'array\n");
    fclose(file);
    return 4;
  }

  /* TODO 6: Chiudi il file con fclose(file). */
  fclose(file);

  /* Stampa i valori letti, uno per riga. 'i' e' un contatore / indice:
     avanza in modo sistematico sugli elementi dell'array. Il valore
     letto in questo giro del ciclo, letti[i], e' il valore piu' recente. */
  for (size_t i = 0; i < num_elementi; i++) {
    printf("%d\n", letti[i]);
  }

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
