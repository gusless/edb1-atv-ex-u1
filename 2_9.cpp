#include <stdio.h>
#include <math.h>

double avalia_polinomio_quadratico(int n, double a[], double x);
double avalia_polinomio_horner(int n, double a[], double x);

int main(void) {
    // P(x) = 3x^2 + 2x + 1
    // coeficientes: a0 = 1, a1 = 2, a2 = 3
    double coeficientes[] = {1.0, 2.0, 3.0};
    int n = 3; 
    double x = 2.0;

    printf("--- Avaliacao de Polinomios ---\n");
    printf("Polinomio: P(x) = 3x^2 + 2x + 1\n");
    printf("Avaliado em x = %.2f\n\n", x);

    //O(n^2) - exercício 2.9 (a)
    double res_quad = avalia_polinomio_quadratico(n, coeficientes, x);
    printf("Resultado O(n^2): %.2f\n", res_quad);

    //O(n) - exercício 2.9 (b)
    double res_horner = avalia_polinomio_horner(n, coeficientes, x);
    printf("Resultado O(n) (Horner): %.2f\n", res_horner);

    return 0;
}

double avalia_polinomio_quadratico(int n, double a[], double x) {
    double resultado = 0;
    for (int i = 0; i < n; i++) {
        double termo_x = 1;
        for (int j = 0; j < i; j++) {
            termo_x *= x;
        }
        resultado += a[i] * termo_x;
    }
    return resultado;
}

double avalia_polinomio_horner(int n, double a[], double x) {
    double resultado = a[n-1]; 
    for (int i = n - 2; i >= 0; i--) {
        resultado = resultado * x + a[i];
    }
    return resultado;
}