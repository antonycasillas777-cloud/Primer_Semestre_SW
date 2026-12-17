![Cafetería](./portada.svg)

[← Unidad 1](../README.md)

# T1 · ☕ Cafetería

El informe desarrolla en Java y C++ una compra con descuento del 10 %. El objetivo es decidir si se entrega cambio o si falta dinero.

## Del pedido al comprobante de pago

La tarea plantea una compra de un producto en la cafetería. El nombre identifica lo que se vende, el precio unitario expresa el costo de una unidad y la cantidad define cuántas se solicitan. El dinero entregado entra en juego después del cálculo del importe. Separar estos datos facilita detectar si una diferencia procede de la compra o del pago.

El informe presenta el planteamiento, los datos de entrada, el algoritmo y su desarrollo en Java y C++. La carpeta contiene el PDF de la tarea. Dentro de él se puede seguir el cambio desde una descripción verbal hasta instrucciones que reciben valores, realizan operaciones y seleccionan el mensaje final.

## Qué significa el signo de la diferencia

La resta entre el dinero entregado y el total produce un valor con dos funciones. Su signo decide qué situación se presenta y su magnitud indica cuánto dinero falta o sobra. Si la diferencia es negativa, el importe pendiente se expresa en positivo para que el comprador pueda interpretarlo directamente.

Supongamos que se compran tres productos de $1,50. El subtotal llega a $4,50 y el descuento equivale a $0,45. Al entregar $5 para pagar $4,05, el cambio es $0,95. Si se entregan $4 en cambio, faltan cinco centavos. Ambos ejemplos usan exactamente el mismo cálculo de compra y recorren distintas ramas de pago.

### Datos que intervienen en la solución

| Dato | Función en el cálculo | Ejemplo |
|---|---|---|
| Nombre del producto | Identificar la compra | Jugo |
| Precio unitario | Fijar el costo de una unidad | $1,50 |
| Cantidad | Indicar cuántas unidades se compran | 3 |
| Dinero recibido | Comparar lo entregado con el total | $5,00 |
| Cambio | Mostrar el excedente del pago | $0,95 |

El informe presenta la cantidad como decimal en la descripción de datos y como entero en el pseudocódigo. Para el ejemplo se usan unidades completas. Si se adaptara la compra a productos por peso, la elección del tipo cambiaría los valores permitidos.


## 🧾 Sigue la cuenta

1. Multiplica las cantidades por los precios y suma los importes.
2. Calcula el descuento con `subtotal × 0,10` y réstalo del subtotal.
3. Compara el dinero recibido con el total. El signo de la diferencia decide el mensaje.

Para una compra de $10, el descuento es $1 y el total es $9.

| Entrega | Resultado |
|---:|---|
| $8 | Falta $1 |
| $9 | Pago exacto |
| $12 | Cambio de $3 |

**Para comparar.** En la tarea 4, ejercicio 9, el descuento depende del tramo de consumo. Aquí el porcentaje permanece fijo.

## 💡 ¿Qué cambia si entregas $8,99?

<details>
<summary>Ver explicación</summary>

Para el subtotal de $10 falta un centavo. Este caso prueba el límite entre pago insuficiente y pago exacto.

</details>

## 📎 Material original en GitHub

- [T1.ProgramaCafeteria - Software.pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/04%20-%20T1%20Programa%20Cafeteria/T1.ProgramaCafeteria%20-%20Software.pdf)


---

[◀ Anterior](../03%20-%20SwApe%20Estructuras%20de%20Repeticion/README.md)　 ·　 [🏠 Índice](../README.md)　 ·　 [Siguiente ▶](../05%20-%20T2%20Programa%20Cine%20Campus/README.md)
