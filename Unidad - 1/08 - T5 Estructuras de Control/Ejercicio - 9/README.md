[Unidad 1](../../README.md) › [T5](../README.md) › Ejercicio 9 · [Siguiente →](../Ejercicio%20-%2010/README.md)

![Encuesta universitaria · Edades=18 y 20 → Horas=1 y 3 → Media diaria=2 horas](./recorrido.svg)

# 📋 Encuesta universitaria

> **¿Cómo resumir hábitos por semestre?**

## Objetivo y reglas del ejercicio

Se validan edades de 16 a 80, semestres enteros de 1 a 10 y horas diarias de 0 a 24. El recorrido acumula edades y horas, actualiza el máximo, cuenta quienes estudian menos de dos horas y agrupa por semestre.

## 🧪 Caso principal

| Paso | Datos |
|---|---|
| Caso propuesto | Dos registros del semestre 1 con edades 18 y 20 y tiempos de 1 y 3 horas |
| Resultado esperado | Medias de 19 años y 2 horas. Una persona queda por debajo de 2 horas. |

## Transformar respuestas individuales en estadísticas del grupo

Cada persona aporta edad, semestre y horas diarias de estudio. La edad y el semestre deben ser enteros, mientras que el tiempo puede expresarse con decimales. El método leerDato recibe límites y una indicación de si se exige un entero. La misma rutina puede validar preguntas distintas sin repetir toda la lógica de lectura.

## Lectura del código Java

En [EncuestaUniversitaria.java, línea 78](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%209/EncuestaUniversitaria.java#L78) aparece este fragmento del programa.


```java
cantidad[semestre]++;
```

El semestre funciona como índice de una tabla de frecuencias. Cuando una persona pertenece al cuarto semestre se incrementa la posición cuatro. Las posiciones de uno a diez representan los diez semestres y la posición cero queda fuera del recorrido del informe. Comprobar el intervalo antes de indexar protege la correspondencia entre categoría y posición.

Para identificar a quien estudia más se actualizan juntos el máximo de horas y el número del estudiante. El índice interno empieza en cero y el número visible se obtiene sumando uno. Como la comparación es estricta, un empate posterior conserva a la primera persona que alcanzó el máximo. El informe también distingue a quienes dedican menos de dos horas de quienes estudian exactamente dos.

## Segundo caso explicado

**Datos propuestos.** Tres respuestas con edades 18, 20 y 22, semestres 1, 1 y 4, y horas 2, 3,5 y 3,5.

La edad media es 20 y el tiempo medio es 3 horas. El estudiante 2 conserva el máximo, el primer semestre reúne dos personas y el cuarto una. El contador de quienes estudian menos de dos horas permanece en cero.

## Cómo interpreta Java las respuestas

El método de lectura acepta una sucesión de dígitos y, de forma opcional, un punto seguido de más dígitos. Para reproducir el ejemplo decimal en consola se escribe `3.5`. La notación `3,5` que usamos en el texto explicativo no cumple el patrón de entrada de esta versión.

El parámetro que exige un entero activa una comprobación del resto al dividir entre uno. Una respuesta como `4.5` puede representar horas, pero no un semestre. Por su parte, `4.0` carece de parte fraccionaria efectiva y supera esa comprobación. Además del formato, hay que respetar los límites de cada pregunta.

Al sumar las diez frecuencias por semestre se debe recuperar el tamaño de la encuesta. El máximo de horas tampoco debería superar 24. Son dos comprobaciones independientes que detectan errores de clasificación y de validación.

### Para practicar

**Cambia una condición.** Cambia 1 por 2 y revisa el contador de estudio inferior a dos horas.


<details>
<summary>🔓 Comprobar la respuesta al reto</summary>

La comparación es estricta. Al pasar de 1 a 2 horas, el contador de estudiantes por debajo de dos baja a cero.

</details>

## 🎛️ Laboratorio de consola

El caso principal se ejecutó con Java 21 y C++17. El segundo caso es una prueba de escritorio razonada. Las capturas de texto muestran lo que imprimió el programa. Los valores escritos por teclado se presentan por separado.

Introduce un dato por línea, incluidas las opciones de menú.


<details>
<summary>⌨️ Datos de la prueba</summary>


```text
2
18
1
1
20
1
3
```


</details>


<details>
<summary>▶ Java · salida real</summary>


```text
Cantidad de estudiantes: Estudiante 1
Edad: Semestre: Horas por dia: Estudiante 2
Edad: Semestre: Horas por dia: Edad promedio: 19.00
Horas promedio: 2.00
Estudiante con mas horas: 2
Mayor cantidad de horas: 3.00
Estudiantes con menos de 2 horas: 1
Semestre 1: 2
Semestre 2: 0
Semestre 3: 0
Semestre 4: 0
Semestre 5: 0
Semestre 6: 0
Semestre 7: 0
Semestre 8: 0
Semestre 9: 0
Semestre 10: 0
```


</details>


<details>
<summary>▶ C++ · salida real</summary>


```text
Cantidad de estudiantes: Estudiante 1
Edad: Semestre: Horas por dia: Estudiante 2
Edad: Semestre: Horas por dia: Edad promedio: 19.00
Horas promedio: 2.00
Estudiante con mas horas: 2
Mayor cantidad de horas: 3.00
Estudiantes con menos de 2 horas: 1
Semestre 1: 2
Semestre 2: 0
Semestre 3: 0
Semestre 4: 0
Semestre 5: 0
Semestre 6: 0
Semestre 7: 0
Semestre 8: 0
Semestre 9: 0
Semestre 10: 0
```


</details>


<details>
<summary>🗺️ Explorar el flujograma original</summary>

![Flujograma de Encuesta universitaria](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/raw/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%209/Diagrama_EncuestaUniversitarias.drawio%20%281%29.png)

</details>

<details>
<summary>💻 Ejecutar desde la carpeta del ejercicio</summary>

Abre la terminal en la carpeta del repositorio que contiene los fuentes. Elige una versión.

**Java · JDK**

```sh
javac -encoding UTF-8 -d . EncuestaUniversitaria.java
java EncuestaUniversitaria
```

**C++ · g++ en Linux o macOS**

```sh
g++ -std=c++17 "EnvuestaUniversitaria.cpp" -o ejercicio
./ejercicio
```

</details>

## 📎 Material original en GitHub

- [Diagrama_EncuestaUniversitarias.drawio (1).png](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%209/Diagrama_EncuestaUniversitarias.drawio%20%281%29.png)
- [ESTADÍSTICAS DE UNA ENCUESTA UNIVERSITARIA.pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%209/ESTAD%C3%8DSTICAS%20DE%20UNA%20ENCUESTA%20UNIVERSITARIA.pdf)
- [EncuestaUniversitaria.java](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%209/EncuestaUniversitaria.java)
- [EnvuestaUniversitaria.cpp](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%209/EnvuestaUniversitaria.cpp)
- [Infografia_EstadisticasEncuestaUniversitaria.pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%209/Infografia_EstadisticasEncuestaUniversitaria.pdf)

---

[◀ Anterior](../Ejercicio%20-%208/README.md)　 ·　 [📚 Actividad](../README.md)　 ·　 [Continuar ▶](../Ejercicio%20-%2010/README.md)
