#include <stdio.h>
#include <stdlib.h>
#include <time.h>

typedef struct {
    double valor;
    double peso;
    double relacion; 
} Articulo;

// Comparador para qsort (orden descendente por relacion valor/peso)
int cmp(const void *a, const void *b) {
    Articulo *A = (Articulo *)a;
    Articulo *B = (Articulo *)b;
    if (A->relacion < B->relacion) return 1;
    if (A->relacion > B->relacion) return -1;
    return 0;
}

// Algoritmo de mochila fraccionaria
double knapsack(Articulo arr[], int n, double capacidad) {
    qsort(arr, n, sizeof(Articulo), cmp);

    double valorTotal = 0.0;

    for (int i = 0; i < n; i++) {
        if (capacidad == 0.0) break;

        if (arr[i].peso <= capacidad) {
            valorTotal += arr[i].valor;
            capacidad -= arr[i].peso;
        } else {
            double fraccion = capacidad / arr[i].peso;
            valorTotal += arr[i].valor * fraccion;
            capacidad = 0.0;
        }
    }
    return valorTotal;
}

// Genera articulos aleatorios
void generarArticulos(Articulo *arr, int n) {
    for (int i = 0; i < n; i++) {
        arr[i].peso = (rand() % 90 + 10);       // peso entre 10 y 100
        arr[i].valor = (rand() % 900 + 100);    // valor entre 100 y 1000
        arr[i].relacion = arr[i].valor / arr[i].peso;
    }
}

int main() {
    srand(time(NULL));
    int casos[] = {10, 100, 1000};

    for (int c = 0; c < 3; c++) {
        int n = casos[c];
        Articulo *arr = malloc(n * sizeof(Articulo));

        generarArticulos(arr, n);

        double capacidad = 500.0;
        double maximo = knapsack(arr, n, capacidad);

        printf("Articulos: %d | Valor maximo: %.2f\n", n, maximo);

        free(arr);
    }

    return 0;
}
