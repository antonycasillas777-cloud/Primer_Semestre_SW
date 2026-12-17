![Estructuras de control](./portada.svg)

[← Unidad 1](../README.md)

# T5 · 🧰 Estructuras de control

Estos diez programas avanzan desde un contador hasta un historial de parqueadero. La pregunta que los conecta es qué información debe sobrevivir a cada vuelta del ciclo.



## Del control de una vuelta al control de toda la sesión

Los ejercicios iniciales trabajan con una serie o un conjunto de notas. Al terminar se muestra un resultado y la ejecución concluye. Más adelante aparecen menús, registros y consultas. Esa transición obliga a decidir qué valores deben conservarse entre operaciones y cuáles deben volver a calcularse desde cero.

Las tablas configurables y los triángulos permiten estudiar el número de repeticiones. En el primer caso cada base produce la misma cantidad de filas. En el segundo, cada fila tiene una longitud propia. Contar las iteraciones a mano ayuda a entender por qué dos estructuras anidadas pueden realizar cantidades distintas de trabajo.

## Qué información se necesita para responder una consulta

Para conocer la suma de pares basta un acumulador. Para informar los productos más vendidos hacen falta varios contadores. La encuesta conserva frecuencias por semestre. El parqueadero debe mostrar el detalle de cada registro y por eso conserva una matriz junto a un arreglo de pagos. Cada requisito de salida determina qué se necesita almacenar.

En la práctica de depuración se comprueba una condición más básica. El ciclo debe avanzar hacia su final. Ese mismo principio se aplica a todo el bloque. El contador avanza hacia un límite, el usuario elige salir del menú o se corrige una entrada que impedía continuar. Si ninguna acción puede cambiar la condición, la repetición queda bloqueada.


## 🧩 Guías prácticas

| Ejercicio | Pregunta clave |
|---|---|
| [1. Notas de un grupo variable](Ejercicio%20-%201/README.md) | ¿Cómo iniciar el máximo sin adivinarlo? |
| [2. Fábrica de tablas](Ejercicio%20-%202/README.md) | ¿Cuántos productos generan dos ciclos anidados? |
| [3. Pares de dos en dos](Ejercicio%20-%203/README.md) | ¿Hace falta comprobar cada entero? |
| [4. Cajero con resumen de movimientos](Ejercicio%20-%204/README.md) | ¿Cómo reconstruir el saldo final? |
| [5. Recaudación por vehículo](Ejercicio%20-%205/README.md) | ¿Cuánto paga en promedio cada vehículo? |
| [6. Triángulos de consola](Ejercicio%20-%206/README.md) | ¿Qué controla la anchura de cada fila? |
| [7. Cafetería y producto más vendido](Ejercicio%20-%207/README.md) | ¿Vender más unidades equivale a recaudar más? |
| [8. Depurar un ciclo](Ejercicio%20-%208/README.md) | ¿Qué hace que un while termine? |
| [9. Encuesta universitaria](Ejercicio%20-%209/README.md) | ¿Cómo resumir hábitos por semestre? |
| [10. Parqueadero integrador](Ejercicio%20-%2010/README.md) | ¿Cómo mantener el historial de 50 pagos? |


## 💡 ¿En qué se parecen los ejercicios 2 y 6?

<details>
<summary>Ver explicación</summary>

Ambos anidan ciclos. En las tablas el límite interior es fijo. En el triángulo depende de la fila.

</details>

## 📎 Material original en GitHub

- [Infografia 10 ejercicios.jpg](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Infografia%2010%20ejercicios.jpg)
- [T5. Estructuras de control Sw.pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/T5.%20Estructuras%20de%20control%20Sw.pdf)


---

[◀ Anterior](../07%20-%20T4%20Estructuras%20de%20Seleccion/README.md)　 ·　 [🏠 Índice](../README.md)　 ·　 [Siguiente ▶](../09%20-%20T6%20Evidencias%20Trabajo%20Clases/README.md)
