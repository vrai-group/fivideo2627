// file: 05-leggi-numero-binario.c
#include <stdio.h>

int main(void) {
  /* 'numero' conterra' il valore letto dal file: e' la variabile
     che accoglie il risultato della lettura. */
  int numero = 0;

  /* Apertura del file in modalita' lettura binaria ("rb").
     Esegui prima l'esercizio 04, cosi' il file esiste. */
  FILE *file = fopen("numero.bin", "rb");
  if (file == NULL) {
    printf("Errore nell'apertura del file\n");
    return 1;
  }

  /* Lettura dei byte dal file direttamente nella memoria di 'numero':
     fread() legge byte, non caratteri: le serve l'indirizzo della
     variabile in cui mettere il valore, la dimensione di un elemento,
     il numero di elementi da leggere e il file.
     'letti' e' il numero di elementi letti davvero da fread(). */
  size_t letti = fread(&numero, sizeof(int), 1, file);
  if (letti < 1) {
    fprintf(stderr, "Errore durante la lettura dal file\n");
    fclose(file);
    return 2;
  }

  /* Chiudi il file con fclose(file). */
  fclose(file);

  printf("Numero letto: %d\n", numero);
  return 0;
}

/* Output atteso (una volta completato, dopo aver eseguito l'esercizio 04):
   Numero letto: 42 */

/* BONUS: dopo ogni fopen(), controlla che l'apertura sia riuscita:
   if (file == NULL) { printf("Errore nell'apertura del file\n"); return 1; } */
