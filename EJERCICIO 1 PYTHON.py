import time

inicio = time.perf_counter()

a = 10
b = 20
suma = a + b 

fin = time.perf_counter()

print("La suma es:", suma)
print(f"Tiempo de ejecución: {(fin - inicio) * 1000:.6f} ms")