![Cine Campus](./portada.svg)

[← Unidad 1](../README.md)

# T2 · 🎟️ Cine Campus

La taquilla combina promociones, venta en línea y control de pago. El punto clave es el orden en que se aplican las reglas.

## Cómo se construye una compra en Cine Campus

El menú separa la consulta de precios de la venta. Consultar permite conocer las alternativas sin introducir datos personales ni registrar un pago. Comprar abre una secuencia de preguntas en la que cada respuesta cumple una función distinta. El nombre identifica el comprobante, el formato define el precio y la cantidad transforma el precio individual en subtotal.

La lógica de promociones depende de datos que pueden coincidir. Un estudiante puede ir a matiné con cuatro acompañantes. El sistema debe seleccionar una sola promoción para el grupo. El orden de las condiciones expresa una regla comercial y se puede comprobar manteniendo fijos el formato y la cantidad mientras se cambia una respuesta.

## Cuatro compras para entender la prioridad

Con cinco entradas 2D, el subtotal siempre es $20. Si se trata de un estudiante, se pagan $16 antes del recargo. Sin esa condición, el grupo paga $17. Si se reduce la compra a cuatro entradas y se mantiene la matiné, el subtotal baja a $16 y la promoción del 10 % lo deja en $14,40. Las mismas cuatro entradas sin matiné cuestan $16.

El informe documenta el desarrollo general de la tarea. La subcarpeta reúne las implementaciones, el diagrama y la infografía. La guía del ejercicio permite localizar el selector de promociones, reproducir una venta y contrastar los importes con lo que muestra cada versión en consola.


## 🎟️ Antes de abrir el código

Calcula cuánto pagarías por cinco entradas si también eres estudiante. Entra en la guía para verificar la prioridad de las promociones y comparar la compra presencial con la compra en línea.

## 🧩 Guías prácticas

| Ejercicio | Pregunta clave |
|---|---|
| [1. Cine Campus por dentro](Ejercicio%20Documentacion/README.md) | ¿Qué promoción gana si coinciden varias? |


## 💡 ¿Cuánto cuesta pasar de cuatro a cinco entradas 2D sin otras promociones?

<details>
<summary>Ver explicación</summary>

Cuatro entradas cuestan $16. Cinco activan el 15 % de descuento y cuestan $17. En taquilla, la diferencia es solo $1.

</details>

## 📎 Material original en GitHub

- [INFORMECINECAMPUS1.pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/05%20-%20T2%20Programa%20Cine%20Campus/INFORMECINECAMPUS1.pdf)


---

[◀ Anterior](../04%20-%20T1%20Programa%20Cafeteria/README.md)　 ·　 [🏠 Índice](../README.md)　 ·　 [Siguiente ▶](../06%20-%20T3%20Programa%20Parqueadero%20Univ/README.md)
