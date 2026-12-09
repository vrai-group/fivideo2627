# Mini Challenge C – Strutture, Array Multidimensionali, `getchar()` e Tic-Tac-Toe

Queste mini challenge sono pensate per esercitarsi con:

- `struct`
- array multidimensionali
- cicli `for`
- condizioni `if`
- funzioni
- input da tastiera
- `getchar()`
- gestione di una semplice logica di gioco

Gli esercizi sono ordinati a difficoltà crescente.

---

## 1. Struttura `Giocatore`

Definisci una struttura:

```c
struct Giocatore {
    char simbolo;
    int punteggio;
};
```

Crea due giocatori:

```c
struct Giocatore giocatore1;
struct Giocatore giocatore2;
```

Assegna:

```c
giocatore1.simbolo = 'X';
giocatore1.punteggio = 0;
giocatore2.simbolo = 'O';
giocatore2.punteggio = 0;
```

e stampa:

```text
Giocatore X - Punteggio: 0
Giocatore O - Punteggio: 0
```

[Codice](./tic-tac-toe/01-struttura-giocatore.c)

### Obiettivo

Capire come:

- definire una `struct`;
- creare variabili struttura;
- accedere ai campi con `.`.

---

## 2. Matrice 3x3

Crea una matrice:

```c
char griglia[3][3];
```

Inizializzala tutta a `'.'` usando due cicli `for` e stampala.

Poi assegna:

```c
griglia[1][1] = 'X';
```

e ristampa la matrice. Output atteso dopo l'assegnazione:

```text
. . .
. X .
. . .
```

[Codice](./tic-tac-toe/02-matrice-3x3.c)

### Obiettivo

Capire:

- array bidimensionali;
- righe e colonne;
- doppi cicli `for`;
- accesso con `griglia[riga][colonna]`.

---

## 3. Inserire una mossa nella griglia

Parti da una matrice:

```c
char griglia[3][3];
```

Chiedi all'utente riga e colonna, per esempio:

```text
Riga: 1
Colonna: 2
```

e inserisci `'X'` nella posizione scelta.

Controlla che:

- `0 <= riga < 3`;
- `0 <= colonna < 3`;
- la cella sia libera, cioè contenga `'.'`.

Se la posizione non è valida, stampa:

```text
Mossa non valida
```

[Codice](./tic-tac-toe/03-inserisci-mossa.c)

### Obiettivo

Combinare matrice, `scanf()`, `if` e controllo dei limiti.

---

## 4. Input di caratteri con `getchar()`

Scrivi un menu:

```text
Premi X per scegliere il giocatore X
Premi O per scegliere il giocatore O
Premi Q per uscire
```

Leggi il comando con:

```c
char comando = getchar();
```

e gestisci `X`, `O` e `Q` (se vuoi, anche le minuscole `x`, `o` e `q`).

### Attenzione al buffer di input

Quando si combinano `scanf()` e `getchar()`, nel buffer può rimanere il carattere `'\n'`. Osserva che cosa succede e prova a gestirlo.

[Codice](./tic-tac-toe/04-menu-getchar.c)

### Obiettivo

Capire il comportamento dell'input carattere per carattere.

---

## 5. Mini Tic-Tac-Toe

Realizza un semplice gioco del tris.

### Strutture

Definisci:

```c
struct Giocatore {
    char simbolo;
};
```

Crea due giocatori, `X` e `O`.

### Griglia

Usa:

```c
char griglia[3][3];
```

Inizializzala tutta a `'.'`.

### Regole

- I giocatori giocano a turno.
- Ognuno inserisce riga e colonna.
- La posizione deve essere dentro la griglia e non ancora occupata.
- Se la mossa è valida, inserisci il simbolo del giocatore. Esempio, Giocatore X, Riga: 0, Colonna: 1:

```text
. X .
. . .
. . .
```

- Dopo ogni mossa valida si passa al giocatore successivo. Puoi usare una variabile `char simboloCorrente;` oppure una variabile `struct Giocatore giocatoreCorrente;`.
- Numero massimo di mosse: 9. Conta solo le mosse valide.
- Se vengono effettuate 9 mosse senza vittoria, stampa:

```text
Pareggio!
```

### Controllo della vittoria

Un giocatore vince quando ha tre simboli uguali su una riga, su una colonna o su una diagonale. Esempio:

```text
X O .
. X O
. . X
```

Output:

```text
Giocatore X ha vinto!
```

[Codice](./tic-tac-toe/05-tic-tac-toe.c)

---

## Funzioni consigliate

```c
void inizializzaGriglia(char griglia[3][3]);
void stampaGriglia(char griglia[3][3]);
int mossaValida(char griglia[3][3], int riga, int colonna);
int controllaVittoria(char griglia[3][3], char simbolo);
```

- `inizializzaGriglia` imposta tutte le celle a `'.'`.
- `stampaGriglia` stampa la matrice in forma leggibile.
- `mossaValida` restituisce `1` se riga e colonna sono valide e la cella è libera, altrimenti `0`.
- `controllaVittoria` restituisce `1` se il giocatore ha vinto, altrimenti `0`.

---

## Bonus 1 – Scelta del simbolo con `getchar()`

Prima della partita chiedi al primo giocatore:

```text
Scegli X oppure O:
```

Leggi la scelta con `getchar()`. Il secondo giocatore riceve automaticamente l'altro simbolo.

## Bonus 2 – Coordinate da 1 a 3

Invece di `0`, `1`, `2`, fai inserire `1`, `2`, `3` e converti poi il valore nell'indice corretto. Esempio: Riga: 1, Colonna: 3 corrisponde a `griglia[0][2]`.

## Bonus 3 – Struttura con più informazioni

Modifica la struttura in:

```c
struct Giocatore {
    char simbolo;
    int vittorie;
};
```

Alla fine della partita aggiorna il numero di vittorie.

[Codice](./tic-tac-toe/06-tic-tac-toe-bonus.c)

---

## Mini challenge finale – Ripasso

Partendo dal Tic-Tac-Toe:

1. Perché la griglia è dichiarata come `char griglia[3][3];` e non `char griglia[9];`?
2. Perché servono due cicli per stampare una matrice?
3. Qual è la differenza tra `griglia[1][2]` e `griglia[2][1]`?
4. Quando è utile usare una `struct` invece di variabili separate?
5. Qual è la differenza tra `scanf(" %c", &simbolo);` e `simbolo = getchar();`?
