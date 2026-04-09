#include <stdio.h>

int main() {
    int num1, num2;
    float promedio;

    // Pedir al usuario que ingrese el primer número
    printf("Ingrese el primer número: ");
    scanf("%d", &num1);

    // Pedir al usuario que ingrese el segundo número
    printf("Ingrese el segundo número: ");
    scanf("%d", &num2);

    // Calcular el promedio
    promedio = (num1 + num2) / 2.0;

    // Mostrar el promedio
    printf("El promedio es: %.2f\n", promedio);

    // Evaluar el promedio
    if (promedio >= 14) {
        printf("Aprueba\n");
    } else if (promedio >= 10 && promedio < 14) {
        printf("Supletorio\n");
    } else {
        printf("Reprueba\n");
    }

    return 0;
}
