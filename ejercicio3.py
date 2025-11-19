# Programa de selección de actividades sin traslapes
# con nombres como "gym", "dentista", "correr", etc.

def seleccionar_actividades(actividades):
    # Ordenar por hora de fin
    actividades.sort(key=lambda x: x["fin"])

    print("\n=== Actividades seleccionadas (que NO se empalman) ===")
    
    ultima_fin = -1
    seleccionadas = []

    for act in actividades:
        if act["inicio"] >= ultima_fin:
            seleccionadas.append(act)
            print(f"{act['nombre']} (inicio: {act['inicio']}, fin: {act['fin']})")
            ultima_fin = act["fin"]

    print(f"\nTotal de actividades seleccionadas: {len(seleccionadas)}")
    return seleccionadas


def main():
    actividades = []

    n = int(input("¿Cuántas actividades quieres ingresar?: "))

    print("\nIntroduce cada actividad así:")
    print("nombre inicio fin")
    print("Ejemplo: dentista 9 11\n")

    for i in range(n):
        entrada = input(f"Actividad {i + 1}: ").split()
        
        nombre = entrada[0]
        inicio = int(entrada[1])
        fin = int(entrada[2])
        
        actividades.append({
            "nombre": nombre,
            "inicio": inicio,
            "fin": fin
        })

    seleccionar_actividades(actividades)


if __name__ == "_main_":
    main()