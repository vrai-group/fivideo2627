// file: 08-testo-vs-binario.c
#include <stdio.h>

int main(void) {
  /* 'valore' e' un valore fissato: dopo l'inizializzazione non cambia piu'. */
  int valore = 100;
  int letto = 0;
  FILE *file;

  /* TODO 1: Apri "valore.txt" in scrittura di testo con fopen(),
     modalita' "w", e scrivi 'valore' con la funzione adatta ai file
     di testo (quella che scrive caratteri formattati, come printf
     ma su file). Poi chiudi con fclose(). */
  file = fopen("valore.txt", "w");
  if (file == NULL) {
    printf("Errore nell'apertura del file valore.txt\n");
    return 1;
  }
  fprintf(file, "%d\n", valore);
  fclose(file);

  /* TODO 2: Apri "valore.bin" in scrittura binaria con fopen(),
     modalita' "wb", e scrivi 'valore' con fwrite(). Poi chiudi con fclose(). */
  file = fopen("valore.bin", "wb");
  if (file == NULL) {
    printf("Errore nell'apertura del file valore.bin\n");
    return 2;
  }
  if (fwrite(&valore, sizeof(int), 1, file) != 1) {
    fprintf(stderr, "Errore nella scrittura su valore.bin\n");
    fclose(file);
    return 3;
  }
  fclose(file);

  /* TODO 3: Riapri "valore.bin" in lettura binaria con fopen(),
     modalita' "rb", rileggi il numero con fread() e chiudi con fclose().
     'letto' accoglie il valore riletto dal file binario. */
  file = fopen("valore.bin", "rb");
  if (file == NULL) {
    printf("Errore nell'apertura del file valore.bin\n");
    return 4;
  }
  if (fread(&letto, sizeof(int), 1, file) != 1) {
    fprintf(stderr, "Errore nella lettura da valore.bin\n");
    fclose(file);
    return 5;
  }
  fclose(file);

  printf("Numero letto da valore.bin: %d\n", letto);

  return 0;
}

/* Dopo aver completato l'esercizio, apri valore.txt con un editor di
   testo e prova ad aprire valore.bin con lo stesso editor. Poi rispondi
   alle domande finali nella CHALLENGE.md. */

/* BONUS: dopo ogni fopen(), controlla che l'apertura sia riuscita:
   if (file == NULL) { printf("Errore nell'apertura del file\n"); return 1; } */
