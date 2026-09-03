import random
import time


def ejercicio2():
    inicio = time.perf_counter()

    valores = [random.randint(50, 100) for _ in range(500)]
    pares = sum(1 for x in valores if x % 2 == 0)
    impares = 500 - pares

    fin = time.perf_counter()

    print("--- Ejercicio 2 ---")
    print(f"Pares: {pares} | Impares: {impares}")
    print(f"Tiempo de ejecución: {(fin - inicio) * 1000:.6f} ms\n")