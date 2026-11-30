#include <stdio.h>

// TODO 1: Definisci qui la struttura Punto con i campi int x e int y
struct Punto {
    int x;
    int y;
};

int main(void)
{
    // TODO 2: Crea una variabile 'p' di tipo struct Punto
    struct Punto p;

    // TODO 3: Assegna 2 a p.x e 3 a p.y
    p.x = 2;
    p.y = 3;

    // TODO 4: Stampa "Coordinate: (2, 3)" usando i campi della struttura
    printf("Coordinate: (%d, %d)\n", p.x, p.y);

    return 0;
}
