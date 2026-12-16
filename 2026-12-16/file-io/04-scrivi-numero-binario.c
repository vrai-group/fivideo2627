// file: 04-scrivi-numero-binario.c
#include <stdio.h>

int main(void) {
  /* 'numero' e' un valore fissato: dopo l'inizializzazione non cambia piu'. */
  int numero = 42;

  /* Apertura del file in modalita' scrittura binaria ("wb").
     La "b" indica che il file e' binario, non di testo. */
  FILE *file = fopen("numero.bin", "wb");
  if (file == NULL) {
    printf("Errore nell'apertura del file\n");
    return 1;
  }

  /* Scrittura dei byte della variabile 'numero' su file:
     - &numero: indirizzo in memoria del dato
     - sizeof(int): dimensione in byte di un elemento
     - 1: numero di elementi da scrivere.
     'scritti' e' il numero di elementi scritti davvero da fwrite(). */
  size_t scritti = fwrite(&numero, sizeof(int), 1, file);
  if (scritti < 1) {
    fprintf(stderr, "Errore durante la scrittura su file\n");
    fclose(file);
    return 2;
  }

  /* Chiudi il file con fclose(file). */
  fclose(file);
  return 0;
}

/* BONUS: dopo ogni fopen(), controlla che l'apertura sia riuscita:
   if (file == NULL) { printf("Errore nell'apertura del file\n"); return 1; } */
