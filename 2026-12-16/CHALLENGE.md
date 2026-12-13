# Mini Challenge C – File di testo, `fgetc`, `fputc`, `fread` e `fwrite`

Queste mini challenge sono pensate per esercitarsi con:

- `FILE*`
- `fopen()` e `fclose()`
- `fgetc()` e `fputc()`
- lettura e scrittura carattere per carattere
- `fread()` e `fwrite()`
- file di testo e file binari

Gli esercizi sono ordinati a difficoltà crescente. I file di lavoro si trovano nella cartella `file-io/`; il file `testo.txt` contiene il testo di esempio:

```text
Ciao mondo
Questo e un file di testo.
```

---

## 1. Leggere un file di testo carattere per carattere

Leggi `testo.txt` carattere per carattere con `fgetc()` fino a `EOF` e stampa ogni carattere. Output atteso:

```text
Ciao mondo
Questo e un file di testo.
```

[Codice](./file-io/01-leggi-carattere.c)

### Obiettivo

Capire come:

- aprire un file di testo in lettura con `fopen()` e la modalità `"r"`;
- leggere un carattere alla volta con `fgetc()`;
- riconoscere la fine del file con `EOF`;
- chiudere il file con `fclose()`.

---

## 2. Contare i caratteri di un file

Conta i caratteri di `testo.txt` e stampa:

```text
Caratteri totali: 37
Spazi: 6
A capo: 1
```

Estensione: conta anche i caratteri totali, gli spazi e i caratteri `'\n'` separatamente, come nell'output sopra.

[Codice](./file-io/02-conta-caratteri.c)

### Obiettivo

Combinare il ciclo di lettura con `fgetc()`, i contatori e le condizioni `if`.

---

## 3. Copiare un file

Copia `testo.txt` in `copia.txt` usando `fgetc()` per leggere e `fputc()` per scrivere, carattere per carattere.

Verifica alla fine che `copia.txt` contenga esattamente lo stesso testo di `testo.txt`.

[Codice](./file-io/03-copia-file.c)

### Obiettivo

Capire come:

- tenere aperti due file contemporaneamente, uno in lettura e uno in scrittura;
- aprire un file in scrittura con la modalità `"w"`;
- scrivere un carattere alla volta con `fputc()`.

### Attenzione alla modalità `"w"`

La modalità `"w"` crea il file se non esiste, ma lo azzera se esiste già. Osserva che cosa succede se esegui il programma due volte.

---

## 4. Scrivere un numero in un file binario

Salva:

```c
int numero = 42;
```

nel file `numero.bin` con `fwrite()`, aprendo il file in modalità `"wb"`.

[Codice](./file-io/04-scrivi-numero-binario.c)

### Obiettivo

Capire come:

- aprire un file in scrittura binaria con la modalità `"wb"`;
- scrivere i byte di una variabile con `fwrite()`, indicando indirizzo, dimensione e numero di elementi.

---

## 5. Leggere un numero da un file binario

Leggi `numero.bin` con `fread()`, aprendo il file in modalità `"rb"`, e stampa:

```text
Numero letto: 42
```

Esegui prima l'esercizio 4, così il file `numero.bin` esiste.

[Codice](./file-io/05-leggi-numero-binario.c)

### Obiettivo

Capire come:

- aprire un file in lettura binaria con la modalità `"rb"`;
- leggere i byte di una variabile con `fread()`.

---

## 6. Scrivere e rileggere un array in un file binario

Scrivi:

```c
int valori[5] = {10, 20, 30, 40, 50};
```

nel file `valori.bin` con **una sola** chiamata a `fwrite()`, poi rileggi i 5 valori con **una sola** chiamata a `fread()` e stampali uno per riga:

```text
10
20
30
40
50
```

[Codice](./file-io/06-array-binario.c)

### Obiettivo

Capire che `fwrite()` e `fread()` lavorano su blocchi di byte: un intero array si scrive e si rilegge in una sola chiamata.

---

## 7. Scrivere e rileggere una struct in un file binario

Definisci:

```c
struct Misura {
    int id;
    float valore;
};
```

Crea una misura:

```c
struct Misura m;
m.id = 1;
m.valore = 23.5;
```

Scrivila nel file `misura.bin` con `fwrite()`, poi rileggila in una seconda variabile `m2` con `fread()` e stampa:

```text
ID: 1
Valore: 23.50
```

[Codice](./file-io/07-struct-binario.c)

### Obiettivo

Capire che una `struct` si scrive e si rilegge come un blocco di byte, esattamente come un array.

---

## 8. Challenge finale – Testo contro binario

Salva:

```c
int valore = 100;
```

in `valore.txt` con la funzione adatta ai file di testo, e in `valore.bin` con `fwrite()`.

Poi rileggi `valore.bin` con `fread()` e stampa:

```text
Numero letto da valore.bin: 100
```

Infine apri `valore.txt` con un editor di testo e prova ad aprire `valore.bin` con lo stesso editor.

[Codice](./file-io/08-testo-vs-binario.c)

---

## Bonus – Controllo dell'apertura del file

In ogni esercizio, dopo ogni `fopen()`, controlla che l'apertura sia riuscita:

```c
if (file == NULL) {
    printf("Errore nell'apertura del file\n");
    return 1;
}
```

Prova a lanciare un esercizio dopo aver rinominato o spostato il file di input: che cosa succede con il controllo e che cosa succede senza?

---

## Mini challenge finale – Ripasso

1. Perché `valore.txt` è leggibile con un editor di testo e `valore.bin` no?
2. Qual è la differenza tra leggere caratteri e leggere i byte di una variabile?
3. Quando è utile usare `fgetc()`? E quando `fread()`?
4. Che cosa succede se apri un file in modalità `"w"` e il file esiste già?
5. Perché `fgetc()` restituisce un `int` e non un `char`?

---

## Tempi stimati

| Esercizio | Tempo stimato |
|-----------|---------------|
| 1. Leggere carattere per carattere | circa 10 minuti |
| 2. Contare i caratteri | circa 15 minuti |
| 3. Copiare un file | circa 15 minuti |
| 4. Scrivere un numero in binario | circa 10 minuti |
| 5. Leggere un numero in binario | circa 10 minuti |
| 6. Array binario | circa 20 minuti |
| 7. Struct binaria | circa 15 minuti |
| 8. Testo contro binario + domande finali | circa 25 minuti |
| Bonus (controllo `fopen()`) | facoltativo, circa 10 minuti |

Totale stimato: circa 1h45'–2h, bonus escluso.
