// file: 03-copia-file.c
#include <stdio.h>

int main(void) {
  /* Due descrittori: 'sorgente' per il file da leggere,
     'destinazione' per il file da scrivere. */
  /* Apertura del file sorgente in lettura ("r") */
  FILE *sorgente = fopen("testo.txt", "r");
  if (sorgente == NULL) {
    fprintf(stderr, "Errore nell'apertura del file sorgente\n");
    return 1;
  }

  /* Apertura del file destinazione in scrittura ("w"):
     se non esiste viene creato; se esiste gia', viene azzerato */
  FILE *destinazione = fopen("copia.txt", "w");
  if (destinazione == NULL) {
    fprintf(stderr, "Errore nell'apertura del file destinazione\n");
    fclose(sorgente); // Chiude il primo file gia' aperto prima di uscire
    return 1;
  }

  /* Copia carattere per carattere da sorgente a destinazione:
     leggi 'sorgente' con fgetc() fino a EOF e scrivi ogni carattere
     in 'destinazione' con fputc(). Il carattere letto di volta in
     volta e' una variabile temporanea: 'int c;' (int, non char,
     perche' EOF non e' un carattere). */

  int ch = 0;
  while ((ch = fgetc(sorgente)) != EOF) {
    fputc(ch, destinazione);
  }
  /* Chiusura di entrambi i file */
  fclose(sorgente);
  fclose(destinazione);
  return 0;
}

/* BONUS: dopo ogni fopen(), controlla che l'apertura sia riuscita:
   if (file == NULL) { printf("Errore nell'apertura del file\n"); return 1; } */
