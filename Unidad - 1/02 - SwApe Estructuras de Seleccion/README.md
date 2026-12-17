![Estructuras de selección](./portada.svg)

[← Unidad 1](../README.md)

# APE 2 · 🚦 Estructuras de selección

Una hora, una cuenta y una prenda tienen algo en común. Antes de cambiar su estado, el programa debe comprobar si la operación es válida.



## Elegir qué se valida y qué se modifica

Las tres actividades parten de una decisión previa a cualquier cambio. Una hora debe pertenecer a su intervalo, una transferencia necesita dos cuentas distintas y una prenda solo puede consumir los teñidos que conserva. Los límites proceden del problema y después se traducen a expresiones que producen verdadero o falso.

En el reloj, corregir un dato basta para volver a un estado válido. En las cuentas, una transferencia debe actualizar dos saldos de forma coordinada. En el jean, un mismo método puede alterar el número de teñidos y la bandera que informa si queda alguno. Esta progresión muestra por qué una condición correcta es solo una parte de la solución.

## Cómo comprobar una decisión

Una prueba de frontera utiliza el último valor aceptado y el primero que debe rechazarse. El reloj permite ensayar 59 y 60 en los minutos. Para una cuenta con $40 se pueden comparar retiros de $40 y $41. En una prenda con 7 % de humedad interesa observar el resultado de restar diez puntos.

El dato que se debe revisar después de cada prueba también cambia. En el reloj se observa qué campo vuelve a solicitarse. En las cuentas se consultan ambos saldos. En la prenda se vuelve a mostrar la ficha completa. Esta última consulta permite comprobar que la acción alteró únicamente los atributos previstos.


## 🧩 Guías prácticas

| Ejercicio | Pregunta clave |
|---|---|
| [1. Un reloj de 24 horas](Ejercicio%20-%201/README.md) | ¿Qué ocurre si escribes 23:60:05? |
| [2. Tres cuentas y un solo titular](Ejercicio%20-%202/README.md) | ¿Cómo se mueve dinero sin alterar el total? |
| [3. El ciclo de vida de un jean](Ejercicio%20-%203/README.md) | ¿Cómo recuerda una prenda cuántos teñidos le quedan? |


## 💡 ¿Qué tienen en común el reloj y el jean?

<details>
<summary>Ver explicación</summary>

Ambos tienen límites. El reloj pide otro minuto si recibe 60. El jean ajusta a cero la humedad cuando el secado se pasaría del mínimo.

</details>

## 📎 Material original en GitHub

- [APE2 -  Estructuras de Selección.pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/02%20-%20SwApe%20Estructuras%20de%20Seleccion/APE2%20-%20%20Estructuras%20de%20Selecci%C3%B3n.pdf)


---

[◀ Anterior](../01%20-%20SwApe%20Lenguajes%20de%20Programacion/README.md)　 ·　 [🏠 Índice](../README.md)　 ·　 [Siguiente ▶](../03%20-%20SwApe%20Estructuras%20de%20Repeticion/README.md)
