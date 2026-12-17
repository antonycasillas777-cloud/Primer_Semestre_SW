[Unidad 1](../../README.md) › [T3](../README.md) › Ejercicio 1

![El precio de estacionar en el campus · Domingo=$6 × 1,5 → Estudiante=$9 × 0,8 → Sin boleto=$7,20 × 1,5](./recorrido.svg)

# 🅿️ El precio de estacionar en el campus

> **¿Sobre qué importe se cobra un boleto perdido?**

## Objetivo y reglas del ejercicio

Se validan vehículo, rol, día, 1 a 24 horas y boleto. Carro, moto y bicicleta cuestan $3, $1,50 y $0,50 por hora. El sábado se multiplica por 1,3 y el domingo por 1,5. Estudiante, profesor, administrativo y visitante descuentan 20 %, 15 %, 10 % y 0 %. Perder el boleto añade 50 % del importe ya rebajado.

## 🧪 Caso principal

| Paso | Datos |
|---|---|
| Caso propuesto | Carro, 2 horas, domingo, estudiante y boleto perdido |
| Resultado esperado | La base de $6 sube a $9. Con descuento queda en $7,20 y con recargo llega a $10,80. |

## Separar la tarifa base de los ajustes por día y usuario

El parqueadero recibe una duración y tres características que influyen en el precio. El vehículo fija el costo de cada hora, el día modifica la tarifa acumulada y el rol determina qué parte se descuenta. Una última pregunta indica si se perdió el boleto. Separar estas etapas permite explicar al usuario cómo se obtuvo el importe del comprobante.

## Lectura del código Java

En [parqueaderoUniversitario.java, línea 181](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/06%20-%20T3%20Programa%20Parqueadero%20Univ/Ejercicio%20Documentacion/parqueaderoUniversitario.java#L181) aparece este fragmento del programa.


```java
tarifaConFactor = tarifaPorHoras * factorDia;
```

El factor diario representa la fracción del precio original que debe cobrarse. El valor 1 conserva la tarifa. El sábado se utiliza 1,3 para cobrar el 100 % más un 30 % adicional. Aplicar únicamente 0,3 convertiría el recargo en una rebaja del 70 %. La variable intermedia conserva la base sobre la que se calculará el descuento del usuario.

El programa acepta palabras para identificar el rol y el vehículo. Las comparaciones de Java ignoran diferencias de mayúsculas y contemplan variantes con y sin tilde para ciertos días. Esto permite que entradas como SÁBADO y sabado lleguen a la misma rama. Las horas se validan por separado. Un dato inválido en ese punto obliga a corregir la duración y conserva las selecciones anteriores.

## Segundo caso explicado

**Datos propuestos.** Moto de un profesor durante cuatro horas el sábado, con boleto.

La tarifa de $1,50 por hora genera $6. El factor del sábado eleva la base a $7,80. El descuento docente de 15 % resta $1,17 y deja $6,63. Si se pierde el boleto, el recargo se calcula sobre esos $6,63.

## Cómo comprobar un recibo con varios ajustes

| Etapa | Dato decisivo | Resultado acumulado |
|---|---|---:|
| Precio por hora | Carro | $3,00 |
| Tiempo | 2 horas | $6,00 |
| Día | Domingo | $9,00 |
| Beneficio | Estudiante | $7,20 |
| Incidencia | Boleto perdido | $10,80 |

Si se compara esta estancia con la de un visitante, la diferencia final es mayor que el descuento inicial. El visitante paga $9 más $4,50 de recargo. El estudiante paga $7,20 más $3,60. El ahorro total es $2,70, compuesto por $1,80 de descuento y $0,90 menos de recargo.

Esta comparación permite detectar si la penalización se calculó sobre el precio de una etapa anterior. Para revisar el comportamiento en los límites de tiempo se pueden utilizar una y veinticuatro horas como casos válidos y cero y veinticinco como entradas que deben corregirse.

### Para practicar

**Cambia una condición.** Mantén los datos y cambia el día a lunes.


<details>
<summary>🔓 Comprobar la respuesta al reto</summary>

El lunes el factor es 1. El descuento deja $4,80 y el recargo eleva el total a $7,20.

</details>

## 🎛️ Laboratorio de consola

El caso principal se ejecutó con Java 21 y C++17. El segundo caso es una prueba de escritorio razonada. Las capturas de texto muestran lo que imprimió el programa. Los valores escritos por teclado se presentan por separado.

Introduce un dato por línea, incluidas las opciones de menú.


<details>
<summary>⌨️ Datos de la prueba</summary>


```text
1
carro
estudiante
domingo
2
1
3
```


</details>


<details>
<summary>▶ Java · salida real</summary>


```text
SISTEMA DE PARQUEADERO UNIVERSITARIO


========== MENÚ ==========
1. Calcular tarifa
2. Ver tarifas
3. Salir
===========================
Elija una opción: Tipo de vehículo (carro/moto/bicicleta): Rol (estudiante/profesor/administrativo/visitante): Día de la semana (lunes-martes-miercoles-jueves-viernes-sabado-domingo): Horas estacionado (1-24): ¿Perdió boleto? (0=No, 1=Sí): 
========== RESULTADO ==========
Vehículo: carro
Rol: estudiante
Día: domingo
Horas: 2
Perdió boleto: Sí
---
Tarifa base: $3.0
Por 2 horas: $6.0
Factor día: 1.5
Con factor: $9.0
Descuento: $1.8
Con descuento: $7.2
Recargo boleto: $3.6
---
TOTAL: $10.80
===============================

========== MENÚ ==========
1. Calcular tarifa
2. Ver tarifas
3. Salir
===========================
Elija una opción: 
Gracias por usar el sistema. ¡Hasta pronto!
```


</details>


<details>
<summary>▶ C++ · salida real</summary>


```text
SISTEMA DE PARQUEADERO UNIVERSITARIO


========== MENÚ ==========
1. Calcular tarifa
2. Ver tarifas
3. Salir
===========================
Elija una opción: Tipo de vehículo (carro/moto/bicicleta): Rol (estudiante/profesor/administrativo/visitante): Día de la semana (lunes-martes-miercoles-jueves-viernes-sabado-domingo): Horas estacionado (1-24): ¿Perdió boleto? (0=No, 1=Sí): 
========== RESULTADO ==========
Vehículo: carro
Rol: estudiante
Día: domingo
Horas: 2
Perdió boleto: Sí
---
Tarifa base: $3.00
Por 2 horas: $6.00
Factor día: 1.50
Con factor: $9.00
Descuento: $1.80
Con descuento: $7.20
Recargo boleto: $3.60
---
TOTAL: $10.80
===============================

========== MENÚ ==========
1. Calcular tarifa
2. Ver tarifas
3. Salir
===========================
Elija una opción: 
Gracias por usar el sistema. ¡Hasta pronto!
```


</details>


<details>
<summary>🗺️ Explorar el flujograma original</summary>

![Flujograma de El precio de estacionar en el campus](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/raw/main/Unidad%20-%201/06%20-%20T3%20Programa%20Parqueadero%20Univ/Ejercicio%20Documentacion/Flujograma_parqueadero_menu.drawio.png)

</details>

<details>
<summary>💻 Ejecutar desde la carpeta del ejercicio</summary>

Abre la terminal en la carpeta del repositorio que contiene los fuentes. Elige una versión.

**Java · JDK**

```sh
javac -encoding UTF-8 -d . parqueaderoUniversitario.java
java parqueaderoUniversitario
```

**C++ · g++ en Linux o macOS**

```sh
g++ -std=c++17 "parqueaderoUniversitario.cpp" -o ejercicio
./ejercicio
```

</details>

## 📎 Material original en GitHub

- [Flujograma_parqueadero_menu.drawio.png](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/06%20-%20T3%20Programa%20Parqueadero%20Univ/Ejercicio%20Documentacion/Flujograma_parqueadero_menu.drawio.png)
- [Infografia.pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/06%20-%20T3%20Programa%20Parqueadero%20Univ/Ejercicio%20Documentacion/Infografia.pdf)
- [PARQUEADERO UNIVERSITARIO.pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/06%20-%20T3%20Programa%20Parqueadero%20Univ/Ejercicio%20Documentacion/PARQUEADERO%20UNIVERSITARIO.pdf)
- [parqueaderoUniversitario.cpp](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/06%20-%20T3%20Programa%20Parqueadero%20Univ/Ejercicio%20Documentacion/parqueaderoUniversitario.cpp)
- [parqueaderoUniversitario.java](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/06%20-%20T3%20Programa%20Parqueadero%20Univ/Ejercicio%20Documentacion/parqueaderoUniversitario.java)

---

[◀ Anterior](../README.md)　 ·　 [📚 Actividad](../README.md)　 ·　 [Continuar ▶](../../07%20-%20T4%20Estructuras%20de%20Seleccion/README.md)
