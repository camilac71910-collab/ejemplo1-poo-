#include <stdio.h>

// Promedio de 2 notas para estudiante
int main() {
    int num1, n2, promedio;

    do {
        printf("Ingrese la primera nota: ");
        scanf("%f", &num1);
    } while (num1 < 0 || num1 > 20);

     do {
        printf("Ingrese la segunda nota: ");
        scanf("%f", &n2);
    } while (n2 < 0 || n2 > 20);

    promedio = (num1 + n2) / 2;

    printf("El promedio es: %.2f\n", promedio);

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
