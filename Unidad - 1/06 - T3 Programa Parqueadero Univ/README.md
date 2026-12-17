![Parqueadero universitario](./portada.svg)

[← Unidad 1](../README.md)

# T3 · 🅿️ Parqueadero universitario

La misma estancia puede tener precios distintos según el día y el rol. Sigue el cálculo desde la tarifa por hora hasta el valor del boleto perdido.

## Por qué la tarifa final se construye en etapas

La tarifa del parqueadero varía por duración, vehículo, día, perfil del usuario y pérdida del boleto. Para comprender una diferencia en el cobro conviene separar los factores. Una bicicleta tiene una tarifa base menor que un carro. El fin de semana cambia la base diaria. El rol concede un beneficio y la pérdida del boleto introduce el último cargo.

El menú ofrece una consulta de tarifas que permite anticipar el precio antes de solicitar el cálculo. En la operación de cobro, el comprobante muestra resultados intermedios. Estos importes permiten localizar el origen de una diferencia. Si la base coincide y el primer importe distinto aparece al aplicar el día, conviene revisar el factor seleccionado.

## Comparar dos estancias sin mezclar variables

Un carro de visitante durante dos horas entre semana cuesta $6 con boleto. Mantener las horas y cambiar únicamente el día a domingo eleva el costo a $9. Si ahora se cambia el rol a estudiante, la rebaja deja $7,20. La pérdida del boleto añade $3,60. Cada diferencia se puede atribuir a una sola decisión.

El informe contiene el planteamiento general. La guía de implementación desarrolla la entrada de texto, las validaciones y el cálculo concreto. Al comparar con los parqueaderos de T4 y T5 es importante identificar primero la versión, porque las tarifas y la forma de penalizar el boleto perdido cambian entre tareas.


## 🅿️ Tres versiones para comparar

Aquí el recargo por pérdida depende del importe. En T4, ejercicio 7, es fijo. T5, ejercicio 10, añade un historial de pagos en centavos. Usa el mismo vehículo y duración para descubrir qué reglas cambian.

## 🧩 Guías prácticas

| Ejercicio | Pregunta clave |
|---|---|
| [1. El precio de estacionar en el campus](Ejercicio%20Documentacion/README.md) | ¿Sobre qué importe se cobra un boleto perdido? |


## 💡 ¿El boleto perdido siempre cuesta lo mismo?

<details>
<summary>Ver explicación</summary>

Depende de la tarifa rebajada. Una bicicleta de visitante por dos horas un lunes paga $1 de base y $0,50 de recargo.

</details>

## 📎 Material original en GitHub

- [Informe Programa parqueadero Universitario.pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/06%20-%20T3%20Programa%20Parqueadero%20Univ/Informe%20Programa%20parqueadero%20Universitario.pdf)


---

[◀ Anterior](../05%20-%20T2%20Programa%20Cine%20Campus/README.md)　 ·　 [🏠 Índice](../README.md)　 ·　 [Siguiente ▶](../07%20-%20T4%20Estructuras%20de%20Seleccion/README.md)
