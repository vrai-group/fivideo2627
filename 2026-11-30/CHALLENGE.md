# Mini Challenge C – Strutture, Matrici e Mini Gioco WASD

Queste mini challenge sono pensate per esercitarsi con:

- `struct`
- array di strutture
- matrici
- cicli `for`
- condizioni `if`
- input da tastiera
- movimento su griglia
- gestione di coordinate

Gli esercizi sono ordinati a difficoltà crescente.

---

## 1. Struttura `Punto`

Definisci una struttura:

```c
struct Punto {
    int x;
    int y;
};
```

Crea una variabile:

```c
struct Punto p;
```

Assegna:

```c
p.x = 2;
p.y = 3;
```

e stampa:

```text
Coordinate: (2, 3)
```

[Codice](./strutture-e-matrici/01-struttura-punto.c)

### Obiettivo

Capire come:

- definire una `struct`;
- creare una variabile struttura;
- accedere ai campi con `.`.

---

## 2. Struttura `Giocatore`

Definisci:

```c
struct Giocatore {
    int x;
    int y;
    int mosse;
};
```

Crea un giocatore che parte da:

```text
x = 0
y = 0
mosse = 0
```

Poi modifica manualmente le coordinate e stampa la nuova posizione.

Esempio:

```text
Posizione giocatore: (1, 0)
Mosse effettuate: 1
```

[Codice](./strutture-e-matrici/02-struttura-giocatore.c)

### Obiettivo

Usare una struttura per raggruppare informazioni appartenenti allo stesso oggetto.

---

## 3. Prima matrice

Crea una matrice:

```c
int griglia[3][3];
```

Riempila con zeri usando due cicli `for`.

Poi assegna:

```c
griglia[1][1] = 1;
```

e stampa tutta la matrice.

Output atteso:

```text
0 0 0
0 1 0
0 0 0
```

[Codice](./strutture-e-matrici/03-prima-matrice.c)

### Obiettivo

Capire:

- righe;
- colonne;
- doppi cicli `for`;
- accesso con `griglia[riga][colonna]`.

---

## 4. Giocatore dentro una matrice

Usa:

```c
struct Giocatore {
    int x;
    int y;
};
```

e una matrice:

```c
char mappa[5][5];
```

La mappa deve essere inizializzata con:

```c
'.'
```

Il giocatore parte da:

```text
(0, 0)
```

Visualizza:

```text
P . . . .
. . . . .
. . . . .
. . . . .
. . . . .
```

dove:

```text
P = giocatore
. = spazio vuoto
```

[Codice](./strutture-e-matrici/04-giocatore-matrice.c)

### Obiettivo

Non è necessario salvare `P` realmente dentro la matrice.

Puoi stampare `P` quando gli indici corrispondono alla posizione del giocatore.

---

## 5. Movimento WASD

Parti dalla challenge precedente.

Chiedi all'utente un comando:

```text
W = su
S = giù
A = sinistra
D = destra
```

Puoi leggere il comando con:

```c
char comando;
scanf(" %c", &comando);
```

Lo spazio prima di `%c` è utile per ignorare eventuali caratteri di newline rimasti nell'input.

Aggiorna le coordinate del giocatore.

Esempio:

```text
D
```

porta il giocatore da:

```text
(0, 0)
```

a:

```text
(1, 0)
```

[Codice](./strutture-e-matrici/05-movimento-wasd.c)

### Attenzione ai bordi

Il giocatore non deve uscire dalla griglia.

Su una griglia `5 x 5`:

```text
x deve essere tra 0 e 4
y deve essere tra 0 e 4
```

Se una mossa porterebbe fuori dalla mappa, non modificare la posizione.

---

## 6. Mini gioco – Trova la bandiera

Realizza un piccolo gioco su una griglia `5 x 5`.

### Strutture

Definisci:

```c
struct Giocatore {
    int x;
    int y;
    int tentativi;
};
```

Puoi anche definire:

```c
struct Bandiera {
    int x;
    int y;
};
```

---

### Posizione iniziale

Il giocatore parte da:

```text
(0, 0)
```

La bandiera si trova, per esempio, in:

```text
(4, 3)
```

Puoi scegliere una posizione fissa.

Non è necessario usare numeri casuali.

---

### Simboli

Usa:

```text
P = giocatore
F = bandiera
. = spazio vuoto
```

Esempio:

```text
P . . . .
. . . . .
. . . . .
. . . . F
. . . . .
```

---

### Movimento

L'utente può inserire:

```text
W
A
S
D
```

oppure lettere minuscole:

```text
w
a
s
d
```

A ogni comando:

1. controlla la direzione;
2. verifica che la nuova posizione sia dentro la mappa;
3. aggiorna le coordinate;
4. aumenta il numero di tentativi;
5. ristampa la griglia.

---

### Numero massimo di tentativi

Il giocatore ha al massimo:

```c
int MAX_TENTATIVI = 12;
```

Il gioco termina quando:

- il giocatore raggiunge la bandiera;
- oppure termina il numero massimo di tentativi.

---

### Vittoria

Se:

```c
giocatore.x == bandiera.x
```

e:

```c
giocatore.y == bandiera.y
```

stampa:

```text
Hai trovato la bandiera!
```

e mostra il numero di mosse utilizzate.

---

### Sconfitta

Se vengono usati tutti i tentativi:

```text
Tentativi terminati!
```

[Codice](./strutture-e-matrici/06-trova-bandiera.c)

---

## Possibile struttura del programma

Puoi organizzare il programma con alcune funzioni.

Ad esempio:

```c
void stampaMappa(struct Giocatore giocatore, struct Bandiera bandiera);

void muoviGiocatore(struct Giocatore *giocatore, char comando);

int bandieraTrovata(struct Giocatore giocatore, struct Bandiera bandiera);
```

### Nota

La procedura:

```c
void muoviGiocatore(struct Giocatore *giocatore, char comando);
```

riceve un puntatore perché deve modificare direttamente la posizione del giocatore.

---

## Esempio di esecuzione

```text
P . . . .
. . . . .
. . . . .
. . . . F
. . . . .

Tentativo 1/12
Comando: d

. P . . .
. . . . .
. . . . .
. . . . F
. . . . .

Tentativo 2/12
Comando: s

. . . . .
. P . . .
. . . . .
. . . . F
. . . . .
```

Il gioco continua finché il giocatore trova la bandiera oppure termina i tentativi.

---

## Bonus 1 – Ostacoli

Aggiungi nella matrice alcuni ostacoli rappresentati da:

```text
#
```

Esempio:

```text
P . # . .
. . # . .
. . . . .
# . . . F
. . . . .
```

Se il giocatore prova a entrare in una cella con `#`, la posizione non deve cambiare.

---

## Bonus 2 – Funzione per controllare i bordi

Scrivi:

```c
int posizioneValida(int x, int y);
```

La funzione restituisce:

```c
1
```

se la posizione è dentro la mappa e:

```c
0
```

altrimenti.

---

## Bonus 3 – Più strutture

Definisci una struttura:

```c
struct Oggetto {
    int x;
    int y;
    char simbolo;
};
```

Usala per rappresentare:

- giocatore;
- bandiera;
- eventuali ostacoli.

[Codice](./strutture-e-matrici/07-trova-bandiera-bonus.c)


