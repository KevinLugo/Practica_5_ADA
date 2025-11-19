# Función para calcular el cambio con la menor cantidad de monedas
def cambio_menor_cantidad(n):
    monedas = [25, 10, 5, 1]  # Denominaciones de las monedas
    for moneda in monedas:
        cantidad = n // moneda  # Cantidad de monedas de este valor
        n = n % moneda  # Restamos el valor de las monedas usadas
        print(f"Monedas de {moneda}: {cantidad}")  # Imprimimos el número de monedas

# Solicitar al usuario el monto a cambiar
n = int(input("Ingresa el monto a cambiar: "))
cambio_menor_cantidad(n)