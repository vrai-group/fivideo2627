// file: 01-leggi-carattere.c
#include <stdio.h>

int main(void) {
  /* FILE* e' il tipo che rappresenta un file aperto: qui 'file'
     fara' da descrittore del file testo.txt. */
  FILE *file = NULL;

  /* TODO 1: Apri il file "testo.txt" in lettura con fopen().
     La modalita' per leggere un file di testo e' "r".
     Ricorda: fopen() restituisce un FILE* da salvare in 'file'. */
  if ((file = fopen("testo.txt", "r")) == NULL) {
    fprintf(stderr, "Errore nell'apertura del file: testo.txt\n");
    return 1;
  }

  /* TODO 2: Leggi il file carattere per carattere con fgetc().
     fgetc() restituisce il carattere letto, oppure EOF quando il
     file e' finito. Usa un ciclo while che continua finche'
     il valore letto e' diverso da EOF, e stampa ogni carattere
     con putchar() o printf("%c", ...).
     Suggerimento: il carattere letto di volta in volta e' una
     variabile temporanea: dichiarala come 'int c;' (int, non char,
     perche' EOF non e' un carattere). */
  int ch = 0;
  while ((ch = fgetc(file)) != EOF) {
    putchar(ch); // Stampa il singolo carattere sullo standard output
                 // printf("%c", (char)ch);
  }

  /* TODO 3: Quando hai finito, chiudi il file con fclose(file). */
  // Chiusura dello stream per liberare le risorse
  fclose(file);

  return 0;
}

/* BONUS: dopo ogni fopen(), controlla che l'apertura sia riuscita:
   if (file == NULL) { printf("Errore nell'apertura del file\n"); return 1; } */
