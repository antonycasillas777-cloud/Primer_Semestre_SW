[Unidad 1](../../README.md) › [T2](../README.md) › Ejercicio 1

![Cine Campus por dentro · Cinco entradas=5 × $4 → Estudiante=$20 − $4 → En línea=$16 + $0,80](./recorrido.svg)

# 🍿 Cine Campus por dentro

> **¿Qué promoción gana si coinciden varias?**

## Objetivo y reglas del ejercicio

Se valida el nombre, el formato y una cantidad de 1 a 100. Los formatos cuestan $4, $6 y $8. Se aplica una sola promoción por prioridad, estudiante 20 %, grupo desde cinco entradas 15 % o matiné 10 %. La compra en línea añade 5 % sobre el importe rebajado. Se pide dinero suficiente y se calcula el cambio.

## 🧪 Caso principal

| Paso | Datos |
|---|---|
| Caso propuesto | Estudiante, 5 entradas de $4, en línea, pago de $20 |
| Resultado esperado | De $20 se descuentan $4 y se agregan $0,80. Total $16,80 y cambio $3,20. |

## Resolver promociones que compiten por la misma compra

Cine Campus convierte una compra en una serie de decisiones dependientes. El formato establece el precio unitario. La cantidad determina el subtotal y también puede activar la tarifa grupal. Las respuestas sobre estudiante y matiné deciden si existe otra promoción. La compra en línea interviene al final, cuando ya se conoce la cantidad que queda por pagar.

## Lectura del código Java

En [cineUniversidad.java, línea 125](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/05%20-%20T2%20Programa%20Cine%20Campus/Ejercicio%20Documentacion/cineUniversidad.java#L125) aparece este fragmento del programa.


```java
switch (estudiante ? 1 : cantidad >= 5 ? 2 : matinee ? 3 : 4) {
    case 1:
        promocion = "Estudiante (20%)";
        porcentaje = 0.20;
        break;
    case 2:
        promocion = "Grupo (15%)";
        porcentaje = 0.15;
        break;
    case 3:
        promocion = "Matinee (10%)";
        porcentaje = 0.10;
        break;
    default:
        promocion = "Sin promocion";
        porcentaje = 0.00;
}
```

La expresión que alimenta al switch entrega un único código. Primero se comprueba la condición de estudiante. Si falla, se verifica si hay cinco entradas o más. Después se revisa la matiné. La última alternativa representa el precio ordinario. Esta prioridad se puede comprobar con una persona que cumpla las tres condiciones a la vez. En ese caso el descuento es 20 %, aunque la suma de los tres porcentajes sea 45 %.

El recargo en línea se calcula sobre el subtotal rebajado. Si una operación de $20 obtiene $4 de descuento, la base del recargo es $16. Cobrar el 5 % de los $20 originales añadiría un dólar en lugar de ochenta centavos. La diferencia de veinte centavos permite descubrir un error en el orden del cálculo aun cuando la promoción seleccionada sea correcta.

## Segundo caso explicado

**Datos propuestos.** Cinco entradas 3D, sin condición de estudiante, con matiné, compra presencial y pago de $30.

El subtotal de $30 activa la promoción grupal. Se descuentan $4,50 y la compra presencial evita el recargo. El costo queda en $25,50 y se entregan $4,50 de cambio. Con cuatro entradas la promoción aplicable habría sido matiné.

## Anatomía del comprobante

| Concepto | Operación | Valor |
|---|---|---:|
| Entradas 2D | 5 × $4 | $20,00 |
| Promoción estudiantil | 20 % de $20 | −$4,00 |
| Base del recargo | $20 − $4 | $16,00 |
| Compra en línea | 5 % de $16 | +$0,80 |
| Pago exigido | $16 + $0,80 | $16,80 |
| Cambio | $20 − $16,80 | $3,20 |

El dinero entregado se solicita después de establecer el total. Si Ana entrega $16, faltan ochenta centavos. La repetición permite corregir el importe conservando el formato, la cantidad y la promoción. Entregar exactamente $16,80 produce cambio cero. Una suma mayor permite devolver la diferencia.

La versión Java procesa varias respuestas como texto. Elimina espacios en los extremos y convierte a minúsculas las respuestas afirmativas o negativas. Al leer el dinero normaliza la coma decimal antes de convertir el texto a número. Esta decisión permite interpretar una cantidad escrita con coma en el campo de pago.

### Para practicar

**Cambia una condición.** Desactiva estudiante y comprueba qué promoción queda.


<details>
<summary>🔓 Comprobar la respuesta al reto</summary>

El grupo recibe 15 %. Quedan $17 y el recargo es $0,85. Total $17,85.

</details>

## 🎛️ Laboratorio de consola

El caso principal se ejecutó con Java 21 y C++17. El segundo caso es una prueba de escritorio razonada. Las capturas de texto muestran lo que imprimió el programa. Los valores escritos por teclado se presentan por separado.

Introduce un dato por línea, incluidas las opciones de menú.


<details>
<summary>⌨️ Datos de la prueba</summary>


```text
1
Ana
1
5
s
n
s
20
3
```


</details>


<details>
<summary>▶ Java · salida real</summary>


```text
=== CINE UNIVERSITARIO ===
1. Comprar entradas
2. Consultar precios
3. Salir
Seleccione una opcion (1-3): 
=== COMPRA DE ENTRADAS ===
ADVERTENCIA GENERAL: si ingresa un dato incorrecto, debera repetirlo.
Ingrese su nombre: 
Lista de formatos disponibles:
1. Formato 2D - $4.00
2. Formato 3D - $6.00
3. Formato IMAX - $8.00
Seleccione un formato (1-3): Cantidad de entradas (1-100): Es estudiante universitario? (s/n): La funcion es matinee? (s/n): Compra en linea? (s/n): Total a pagar: $16.80
Dinero entregado: $
=== RESUMEN DE COMPRA ===
Cliente: Ana
Formato: 2D
Cantidad: 5
Precio unitario: $4.00
Subtotal: $20.00
Promocion aplicada: Estudiante (20%)
Descuento: $4.00
Recargo: $0.80
Total a pagar: $16.80
Cambio: $3.20

1. Comprar entradas
2. Consultar precios
3. Salir
Seleccione una opcion (1-3): Gracias por visitar el Cine Universitario.
```


</details>


<details>
<summary>▶ C++ · salida real</summary>


```text
=== CINE UNIVERSITARIO ===
1. Comprar entradas
2. Consultar precios
3. Salir
Seleccione una opcion (1-3): 
=== COMPRA DE ENTRADAS ===
ADVERTENCIA GENERAL: si ingresa un dato incorrecto, debera repetirlo.
Ingrese su nombre: 
Lista de formatos disponibles:
1. Formato 2D - $4.00
2. Formato 3D - $6.00
3. Formato IMAX - $8.00
Seleccione un formato (1-3): Cantidad de entradas (1-100): Es estudiante universitario? (s/n): La funcion es matinee? (s/n): Compra en linea? (s/n): Total a pagar: $16.80
Dinero entregado: $
=== RESUMEN DE COMPRA ===
Cliente: Ana
Formato: 2D
Cantidad: 5
Precio unitario: $4.00
Subtotal: $20.00
Promocion aplicada: Estudiante (20%)
Descuento: $4.00
Recargo: $0.80
Total a pagar: $16.80
Cambio: $3.20

1. Comprar entradas
2. Consultar precios
3. Salir
Seleccione una opcion (1-3): Gracias por visitar el Cine Universitario.
```


</details>


<details>
<summary>🗺️ Explorar el flujograma original</summary>

![Flujograma de Cine Campus por dentro](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/raw/main/Unidad%20-%201/05%20-%20T2%20Programa%20Cine%20Campus/Ejercicio%20Documentacion/Diagrama%20Cine%20Universitario.svg)

</details>

<details>
<summary>💻 Ejecutar desde la carpeta del ejercicio</summary>

Abre la terminal en la carpeta del repositorio que contiene los fuentes. Elige una versión.

**Java · JDK**

```sh
javac -encoding UTF-8 -d . cineUniversidad.java
java cineUniversidad
```

**C++ · g++ en Linux o macOS**

```sh
g++ -std=c++17 "cineUniversidad.cpp" -o ejercicio
./ejercicio
```

</details>

## 📎 Material original en GitHub

- [Diagrama Cine Universitario.svg](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/05%20-%20T2%20Programa%20Cine%20Campus/Ejercicio%20Documentacion/Diagrama%20Cine%20Universitario.svg)
- [cine-campus-infografia.pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/05%20-%20T2%20Programa%20Cine%20Campus/Ejercicio%20Documentacion/cine-campus-infografia.pdf)
- [cineUniversidad.cpp](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/05%20-%20T2%20Programa%20Cine%20Campus/Ejercicio%20Documentacion/cineUniversidad.cpp)
- [cineUniversidad.java](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/05%20-%20T2%20Programa%20Cine%20Campus/Ejercicio%20Documentacion/cineUniversidad.java)

---

[◀ Anterior](../README.md)　 ·　 [📚 Actividad](../README.md)　 ·　 [Continuar ▶](../../06%20-%20T3%20Programa%20Parqueadero%20Univ/README.md)
