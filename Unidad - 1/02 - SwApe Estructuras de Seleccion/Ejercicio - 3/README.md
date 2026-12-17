[Unidad 1](../../README.md) › [APE 2](../README.md) › Ejercicio 3

# El ciclo de vida de un jean

> **¿Cómo recuerda una prenda cuántos teñidos le quedan?**

## ⚙️ Cómo funciona

El objeto guarda código, color, talla, precio, botones, estado de la tela, humedad y datos del teñido. Lavar consume un teñido disponible y al llegar a cero desactiva la marca de teñido. Secar resta diez puntos de humedad y limita el mínimo a cero.

## 🧪 Prueba de escritorio

| Paso | Datos |
|---|---|
| Caso propuesto | Un teñido y 7 % de humedad, lavar y secar |
| Resultado esperado | La ficha muestra cero teñidos y 0 % de humedad. |

**Cambia una condición.** Vuelve a secar y observa cómo evita valores negativos.

<details>
<summary>💻 Ejecutar desde la carpeta del ejercicio</summary>

Abre la terminal en la carpeta del repositorio que contiene los fuentes. Elige una versión.

**Java · JDK**

```sh
javac -encoding UTF-8 -d . Jean.java
java ApeEjercicio3.Jean
```

**C++ · g++ en Linux o macOS**

```sh
g++ -std=c++17 "Jean.cpp" -o ejercicio
./ejercicio
```

</details>

## 📎 Material original en GitHub

- [GESTION DE UN JEAN - Ejercicio 3.pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/02%20-%20SwApe%20Estructuras%20de%20Seleccion/Ejercicio%20-%203/GESTION%20DE%20UN%20JEAN%20-%20Ejercicio%203.pdf)
- [INFOGRAFIA-GESTION DE UN JEAN.pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/02%20-%20SwApe%20Estructuras%20de%20Seleccion/Ejercicio%20-%203/INFOGRAFIA-GESTION%20DE%20UN%20JEAN.pdf)
- [Jean.cpp](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/02%20-%20SwApe%20Estructuras%20de%20Seleccion/Ejercicio%20-%203/Jean.cpp)
- [Jean.java](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/02%20-%20SwApe%20Estructuras%20de%20Seleccion/Ejercicio%20-%203/Jean.java)
- [flujograma_Jean.drawio.png](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/02%20-%20SwApe%20Estructuras%20de%20Seleccion/Ejercicio%20-%203/flujograma_Jean.drawio.png)
