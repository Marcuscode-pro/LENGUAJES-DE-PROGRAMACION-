import random
import time


# --- Ejercicio 1 ---
def ejercicio1():
    inicio = time.perf_counter()

    # 10 valores predefinidos en el sistema
    valores = [12.5, 45.0, 78.2, 3.1, 99.4, 23.6, 67.8, 88.1, 14.5, 50.0]

    suma = sum(valores)
    promedio = suma / len(valores)

    fin = time.perf_counter()

    print("--- Ejercicio 1 ---")
    print(f"Valores: {valores}")
    print(f"Suma: {suma:.2f}")
    print(f"Promedio: {promedio:.2f}")
    print(f"Tiempo de ejecución: {(fin - inicio) * 1000:.6f} ms\n")


# --- Ejercicio 2 ---
def ejercicio2():
    inicio = time.perf_counter()

    valores = [random.randint(50, 100) for _ in range(500)]
    pares = sum(1 for x in valores if x % 2 == 0)
    impares = 500 - pares

    fin = time.perf_counter()

    print("--- Ejercicio 2 ---")
    print(f"Pares: {pares} | Impares: {impares}")
    print(f"Tiempo de ejecución: {(fin - inicio) * 1000:.6f} ms\n")


# --- Ejercicio 3 ---
def ejercicio3():
    inicio = time.perf_counter()

    sucursales = [f"Sucursal {i+1}" for i in range(25)]
    ventas = [round(random.uniform(1000, 10000), 2) for _ in range(25)]

    promedio_ventas = sum(ventas) / len(ventas)

    fin = time.perf_counter()

    print("--- Ejercicio 3 ---")
    print(f"Promedio de ventas: ${promedio_ventas:.2f}")
    print("Sucursales por encima del promedio:")
    for suc, venta in zip(sucursales, ventas):
        if venta > promedio_ventas:
            print(f"  - {suc}: ${venta:.2f}")
    print(f"Tiempo de ejecución: {(fin - inicio) * 1000:.6f} ms\n")


if __name__ == "__main__":
    ejercicio1()
    ejercicio2()
    ejercicio3()