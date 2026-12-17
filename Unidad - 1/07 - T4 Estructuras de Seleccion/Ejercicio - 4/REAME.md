[Unidad 1](../../README.md) › [T4](../README.md) › Ejercicio 4 · [Siguiente →](../Ejercicio%20-%205/README.md)

![Tres oportunidades de acceso · Primer fallo=Quedan 2 → Segundo fallo=Queda 1 → Tercer intento=Acceso](./recorrido.svg)

# 🔑 Tres oportunidades de acceso

> **¿Cómo se detiene un ciclo antes del tercer intento?**

## Objetivo y reglas del ejercicio

El while exige que queden intentos y que el acceso siga pendiente. La comparación de texto activa la bandera de acceso cuando hay coincidencia. Ante un fallo se calculan las oportunidades restantes.

## 🧪 Caso principal

| Paso | Datos |
|---|---|
| Caso propuesto | Dos respuestas incorrectas y una correcta |
| Resultado esperado | La tercera respuesta aún permite entrar. El ciclo termina al conceder acceso. |

## Terminar por éxito o por agotamiento de intentos

Este ejemplo de consola combina una condición numérica y otra lógica. La primera establece cuántas oportunidades quedan. La segunda recuerda si ya se produjo una coincidencia. Juntas permiten terminar inmediatamente después de una respuesta correcta o al agotar las oportunidades disponibles.

## Lectura del código Java

En [ControlIntentos.java, línea 12](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%204/ControlIntentos.java#L12) aparece este fragmento del programa.


```java
while (intentos < 3 && !accesoPermitido) {
    System.out.print("Ingrese la contraseña: ");
    claveIngresada = sc.nextLine();

    if (claveIngresada.equals(claveCorrecta)) {
        accesoPermitido = true;
        System.out.println("Acceso permitido.");
    } else {
        intentos++;
        restantes = 3 - intentos;
        if (restantes > 0) {
            System.out.println("Contraseña incorrecta. Intentos restantes: " + restantes);
        } else {
            System.out.println("Usuario bloqueado.");
        }
    }
}
```

La conjunción && exige que ambas condiciones sean verdaderas para entrar en otra vuelta. Una respuesta correcta cambia la bandera de acceso. Aunque todavía haya oportunidades disponibles, la condición completa pasa a ser falsa. En el otro extremo, tres fallos hacen que el límite numérico impida una cuarta vuelta.

Java compara el contenido de las cadenas mediante equals. El ejemplo utiliza una clave fija para practicar decisiones y repetición. Esto permite estudiar la comparación en un entorno didáctico. Una aplicación real requeriría un sistema de autenticación distinto al de esta demostración local.

## Segundo caso explicado

**Datos propuestos.** Coincidencia en la primera respuesta.

El programa finaliza tras una sola lectura. Los intentos restantes representan una posibilidad de repetir ante un fallo, no una obligación de completar tres lecturas.



### Para practicar

**Cambia una condición.** Prueba tres respuestas incorrectas y observa el mensaje final.


<details>
<summary>🔓 Comprobar la respuesta al reto</summary>

Tras el tercer fallo el contador llega al límite y el programa termina sin permitir un cuarto intento.

</details>

## 🎛️ Laboratorio de consola

El caso principal se ejecutó con Java 21 y C++17. El segundo caso es una prueba de escritorio razonada. Las capturas de texto muestran lo que imprimió el programa. Los valores escritos por teclado se presentan por separado.

Introduce un dato por línea, incluidas las opciones de menú.


<details>
<summary>⌨️ Datos de la prueba</summary>


```text
x
y
Java2026
```


</details>


<details>
<summary>▶ Java · salida real</summary>


```text
Ingrese la contraseña: Contraseña incorrecta. Intentos restantes: 2
Ingrese la contraseña: Contraseña incorrecta. Intentos restantes: 1
Ingrese la contraseña: Acceso permitido.
```


</details>


<details>
<summary>▶ C++ · salida real</summary>


```text
Ingrese la contraseña: Contraseña incorrecta. Intentos restantes: 2
Ingrese la contraseña: Contraseña incorrecta. Intentos restantes: 1
Ingrese la contraseña: Acceso permitido.
```


</details>


<details>
<summary>🗺️ Explorar el flujograma original</summary>

![Flujograma de Tres oportunidades de acceso](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/raw/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%204/flujograma_ControlIntentos.png)

</details>

<details>
<summary>💻 Ejecutar desde la carpeta del ejercicio</summary>

Abre la terminal en la carpeta del repositorio que contiene los fuentes. Elige una versión.

**Java · JDK**

```sh
javac -encoding UTF-8 -d . ControlIntentos.java
java ejercicio4.ControlIntentos
```

**C++ · g++ en Linux o macOS**

```sh
g++ -std=c++17 "ControlIntentos.cpp" -o ejercicio
./ejercicio
```

</details>

## 📎 Material original en GitHub

- [CONTROL_DE_INTENTOS_DE_CONTRASENA.docx](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%204/CONTROL_DE_INTENTOS_DE_CONTRASENA.docx)
- [ControlIntentos.cpp](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%204/ControlIntentos.cpp)
- [ControlIntentos.java](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%204/ControlIntentos.java)
- [flujograma_ControlIntentos.png](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%204/flujograma_ControlIntentos.png)

---

[◀ Anterior](../Ejercicio%20-%203/README.md)　 ·　 [📚 Actividad](../README.md)　 ·　 [Continuar ▶](../Ejercicio%20-%205/README.md)
