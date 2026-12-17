[Unidad 1](../../README.md) › [APE 2](../README.md) › Ejercicio 3

![El ciclo de vida de un jean · Al inicio=1 teñido · 7 % → Tras lavar=0 teñidos → Tras secar=0 %](./recorrido.svg)

# 👖 El ciclo de vida de un jean

> **¿Cómo recuerda una prenda cuántos teñidos le quedan?**

## Objetivo y reglas del ejercicio

El objeto guarda código, color, talla, precio, botones, estado de la tela, humedad y datos del teñido. Lavar consume un teñido disponible y al llegar a cero desactiva la marca de teñido. Secar resta diez puntos de humedad y limita el mínimo a cero.

## 🧪 Caso principal

| Paso | Datos |
|---|---|
| Caso propuesto | Un teñido y 7 % de humedad, lavar y secar |
| Resultado esperado | La ficha muestra cero teñidos y 0 % de humedad. |

## Representar una prenda mediante atributos y métodos

El ejercicio separa la descripción de la prenda de las acciones que modifican su estado. Código, talla y color identifican al jean. La humedad y la cantidad de teñidos pueden cambiar en la misma sesión. El objeto permite reunir esos datos y consultar su evolución sin repetir el registro inicial.

## Lectura del código Java

En [Jean.java, línea 13](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/02%20-%20SwApe%20Estructuras%20de%20Seleccion/Ejercicio%20-%203/Jean.java#L13) aparece este fragmento del programa.


```java
if (cantidadTenidos == 0) tenido = false;
```

El número de teñidos y la bandera tenido describen aspectos de la misma propiedad. Cuando lavar consume el último teñido disponible, también cambia la bandera. Mantener estos datos coordinados evita una ficha contradictoria que diga que la prenda conserva teñidos cuando el contador ya está en cero.

Secar trabaja sobre otra propiedad. La humedad se introduce dentro de 0 a 100 y cada llamada resta diez puntos. Si el resultado cruza el límite inferior, el método lo fija en cero. Mostrar datos permite comprobar que secar deja intactos precio, talla y botones. Esta separación facilita identificar qué método revisar cuando una propiedad cambia de forma inesperada.

## Segundo caso explicado

**Datos propuestos.** Dos teñidos y 25 % de humedad. Ejecutar dos lavados y tres secados.

Los lavados dejan el contador en cero. La humedad pasa por 15 %, 5 % y 0 %. El último paso elimina solo cinco puntos efectivos. El menú permite consultar la ficha entre acciones para seguir cada cambio.



### Para practicar

**Cambia una condición.** Vuelve a secar y observa cómo evita valores negativos.


<details>
<summary>🔓 Comprobar la respuesta al reto</summary>

El método detecta que la prenda ya está seca. La humedad se mantiene en cero.

</details>

## 🎛️ Laboratorio de consola

El caso principal se ejecutó con Java 21. El segundo caso es una prueba de escritorio razonada. Las capturas de texto muestran lo que imprimió el programa. Los valores escritos por teclado se presentan por separado.

Introduce un dato por línea, incluidas las opciones de menú.


<details>
<summary>⌨️ Datos de la prueba</summary>


```text
J01
Azul
M
1
1
20
2
7
1
2
3
1
4
```


</details>


<details>
<summary>▶ Java · salida real</summary>


```text
Código del jean: Color: Talla: ¿Fue teñido? (1 Sí, 0 No): Cantidad de teñidos (mayor que 0): Precio (mayor o igual que 0): $ Cantidad de botones (0 o más): Humedad del jean (0 a 100): Estado de la tela (1 Buena, 2 Regular, 3 Dañada): 
--- GESTIÓN DEL JEAN ---
1. Mostrar datos
2. Lavar jean
3. Secar jean
4. Salir
Seleccione una opción: Jean lavado. Teñidos restantes: 0

--- GESTIÓN DEL JEAN ---
1. Mostrar datos
2. Lavar jean
3. Secar jean
4. Salir
Seleccione una opción: Jean secado. Humedad actual: 0.00%

--- GESTIÓN DEL JEAN ---
1. Mostrar datos
2. Lavar jean
3. Secar jean
4. Salir
Seleccione una opción: 
--- DATOS DEL JEAN ---
Código: J01
Color: Azul
Talla: M
Fue teñido: No
Cantidad de teñidos: 0
Precio: $20.00
Cantidad de botones: 2
Humedad: 0.00%
Estado de la tela: Buena

--- GESTIÓN DEL JEAN ---
1. Mostrar datos
2. Lavar jean
3. Secar jean
4. Salir
Seleccione una opción: Programa finalizado.
```


</details>


<details>
<summary>🗺️ Explorar el flujograma original</summary>

![Flujograma de El ciclo de vida de un jean](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/raw/main/Unidad%20-%201/02%20-%20SwApe%20Estructuras%20de%20Seleccion/Ejercicio%20-%203/flujograma_Jean.drawio.png)

</details>

<details>
<summary>💻 Ejecutar desde la carpeta del ejercicio</summary>

Abre la terminal en la carpeta del repositorio que contiene los fuentes. Elige una versión.

**Java · JDK**

```sh
javac -encoding UTF-8 -d . Jean.java
java ApeEjercicio3.Jean
```


</details>

> [!NOTE]
> El archivo Jean.cpp está vacío. La demostración corresponde a Jean.java.

## 📎 Material original en GitHub

- [GESTION DE UN JEAN - Ejercicio 3.pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/02%20-%20SwApe%20Estructuras%20de%20Seleccion/Ejercicio%20-%203/GESTION%20DE%20UN%20JEAN%20-%20Ejercicio%203.pdf)
- [INFOGRAFIA-GESTION DE UN JEAN.pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/02%20-%20SwApe%20Estructuras%20de%20Seleccion/Ejercicio%20-%203/INFOGRAFIA-GESTION%20DE%20UN%20JEAN.pdf)
- [Jean.cpp](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/02%20-%20SwApe%20Estructuras%20de%20Seleccion/Ejercicio%20-%203/Jean.cpp)
- [Jean.java](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/02%20-%20SwApe%20Estructuras%20de%20Seleccion/Ejercicio%20-%203/Jean.java)
- [flujograma_Jean.drawio.png](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/02%20-%20SwApe%20Estructuras%20de%20Seleccion/Ejercicio%20-%203/flujograma_Jean.drawio.png)

---

[◀ Anterior](../Ejercicio%20-%202/README.md)　 ·　 [📚 Actividad](../README.md)　 ·　 [Continuar ▶](../../03%20-%20SwApe%20Estructuras%20de%20Repeticion/README.md)
