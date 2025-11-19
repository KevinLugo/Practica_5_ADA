#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    char nombre[50];
    int inicio;
    int fin;
} Actividad;

// Comparar por hora de fin
int comparar(const void *a, const void *b) {
    const Actividad *A = (const Actividad *)a;
    const Actividad *B = (const Actividad *)b;
    return A->fin - B->fin;
}

int main() {
    // Lista fija de actividades con nombre, inicio y fin
    Actividad acts[] = {
        {"gym",       6, 8},
        {"dentista",  9, 11},
        {"correr",    8, 9},
        {"escuela",   11, 16},
        {"cine",      15, 18},
        {"comida",    14, 15},
        {"tareas",    16, 18}
    };

    int n = sizeof(acts) / sizeof(acts[0]);

    // Ordenar por hora de fin
    qsort(acts, n, sizeof(Actividad), comparar);

    printf("=== Actividades seleccionadas (que NO se empalman) ===\n");

    int ultimaHoraFin = -1;
    int contador = 0;

    for (int i = 0; i < n; i++) {
        if (acts[i].inicio >= ultimaHoraFin) {
            printf("%s (inicio: %d, fin: %d)\n",
                   acts[i].nombre, acts[i].inicio, acts[i].fin);
            ultimaHoraFin = acts[i].fin;
            contador++;
        }
    }

    printf("\nTotal de actividades seleccionadas: %d\n", contador);

    return 0;
}