#include <stdio.h>

// Promedio de 2 notas para estudiante
int main() {
    int n1, n2, prom;

    do {
        printf("Ingrese la primera nota: ");
        scanf("%f", &n1);
    } while (n1 < 0 || n1 > 20);

     do {
        printf("Ingrese la segunda nota: ");
        scanf("%f", &n2);
    } while (n2 < 0 || n2 > 20);

    prom = (n1 + n2) / 2;

    printf("El promedio es: %.2f\n", prom);

    if (promedio >= 14) {
        printf("Aprobado\n");
    }

    if (promedio >= 11 && promedio < 14) {
        printf("Supletorio\n");
    }

    if (promedio < 11) {
        printf("Desaprobado\n");
    }

    return 0;
}
