import random

class Articulo:
    def __init__(self, valor, peso):
        self.valor = valor
        self.peso = peso
        self.relacion = valor / peso

def knapsack(articulos, capacidad):
    articulos = sorted(articulos, key=lambda x: x.relacion, reverse=True)

    valor_total = 0.0

    for art in articulos:
        if capacidad == 0:
            break

        if art.peso <= capacidad:
            valor_total += art.valor
            capacidad -= art.peso
        else:
            fraccion = capacidad / art.peso
            valor_total += art.valor * fraccion
            capacidad = 0

    return valor_total

def generar_articulos(n):
    return [
        Articulo(
            random.randint(100, 1000),
            random.randint(10, 100)
        )
        for _ in range(n)
    ]

def main():
    casos = [10, 100, 1000]
    capacidad = 500

    for n in casos:
        articulos = generar_articulos(n)
        maximo = knapsack(articulos, capacidad)
        print(f"Articulos: {n} | Valor maximo: {maximo:.2f}")

if __name__ == "__main__":
    main()
