#include <stdio.h>

int main(void)
{
    /* 'valore' e' un valore fissato: dopo l'inizializzazione non cambia piu'. */
    int valore = 100;
    int letto = 0;
    FILE *file;

    /* TODO 1: Apri "valore.txt" in scrittura di testo con fopen(),
       modalita' "w", e scrivi 'valore' con la funzione adatta ai file
       di testo (quella che scrive caratteri formattati, come printf
       ma su file). Poi chiudi con fclose(). */

    /* TODO 2: Apri "valore.bin" in scrittura binaria con fopen(),
       modalita' "wb", e scrivi 'valore' con fwrite(). Poi chiudi con fclose(). */

    /* TODO 3: Riapri "valore.bin" in lettura binaria con fopen(),
       modalita' "rb", rileggi il numero con fread() e chiudi con fclose(). */

    printf("Numero letto da valore.bin: %d\n", letto);

    (void)file;
    (void)valore;
    printf("TODO: salva 100 in valore.txt (testo) e in valore.bin (binario), poi rileggi il binario con fread().\n");
    return 0;
}

/* Dopo aver completato l'esercizio, apri valore.txt con un editor di
   testo e prova ad aprire valore.bin con lo stesso editor. Poi rispondi
   alle domande finali nella CHALLENGE.md. */

/* BONUS: dopo ogni fopen(), controlla che l'apertura sia riuscita:
   if (file == NULL) { printf("Errore nell'apertura del file\n"); return 1; } */
