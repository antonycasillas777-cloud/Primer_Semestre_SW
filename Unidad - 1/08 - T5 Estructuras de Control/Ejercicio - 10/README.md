[Unidad 1](../../README.md) › [T5](../README.md) › Ejercicio 10

![Parqueadero integrador · Sábado en centavos=300 × 1,2 → Descuento=360 × 0,8 → Boleto perdido=288 + 500](./recorrido.svg)

# 🚘 Parqueadero integrador

> **¿Cómo mantener el historial de 50 pagos?**

## Objetivo y reglas del ejercicio

Cada fila guarda tipo, rol, horas, día y boleto. Un arreglo paralelo conserva el pago en centavos. Las tarifas son 50, 100 y 150 centavos. El sábado añade 20 % y el domingo 50 %. Estudiantes y docentes descuentan 20 % y 10 %. Se redondea al centavo y el boleto perdido agrega 500 centavos. El menú permite revisar registros, categorías y extremos.

## 🧪 Caso principal

| Paso | Datos |
|---|---|
| Caso propuesto | Auto, estudiante, 3 horas, sábado y boleto perdido |
| Resultado esperado | 300 × 1,20 × 0,80 = 288 centavos. Con el recargo se pagan $7,88. |

## Mantener un historial coherente a medida que llegan vehículos

Este integrador reúne problemas que antes se resolvían por separado. El sistema debe aceptar un vehículo, calcular la tarifa, conservar el registro y responder consultas sin volver a solicitar la información. El dato que conecta esas operaciones es n. Antes de guardar indica la próxima posición libre. Después del incremento representa el número de registros que se pueden consultar.

## Lectura del código Java

En [ParqueaderoIntegrador.java, línea 107](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%2010/ParqueaderoIntegrador.java#L107) aparece este fragmento del programa.


```java
pago = (base * factor * (100 - descuento) + 5000) / 10000;
```

El factor del día y la parte que queda después del descuento están escritos como porcentajes enteros. Multiplicar por ambos introduce dos factores de cien. Por eso el denominador es diez mil. La suma de cinco mil equivale a media unidad de ese denominador. Como los importes son no negativos, la división entera posterior redondea al centavo más próximo. El recargo fijo se añade al terminar este cálculo.

La matriz datos conserva cinco campos por vehículo. El arreglo pagos guarda el resultado en la misma posición. Si se incrementara n entre la escritura de la fila y la del pago, el primer vehículo aparecería asociado al importe equivocado. Mantener ambas escrituras juntas y aumentar el contador al final protege la relación entre la información original y el comprobante.

## Segundo caso explicado

**Datos propuestos.** Una moto de docente durante una hora el domingo, con boleto.

La base es de 50 centavos. El domingo la convierte en 75 y el descuento del 10 % deja 67,5 centavos. El redondeo produce 68 centavos. Este caso permite comprobar el propósito del término 5000, que resulta invisible cuando la cuenta ya da un entero.

## Cómo se conectan la matriz y los reportes

Para el caso del sábado, la primera fila de la matriz queda como sigue.

| Posición en Java | Dato guardado | Interpretación |
|---|---:|---|
| `datos[0][0]` | 2 | Automóvil |
| `datos[0][1]` | 1 | Estudiante |
| `datos[0][2]` | 3 | Horas de permanencia |
| `datos[0][3]` | 6 | Sábado |
| `datos[0][4]` | 1 | Boleto perdido |
| `pagos[0]` | 788 | Centavos cobrados |

Si se añade la moto de $0,68 del segundo ejemplo, el nuevo pago ocupa la posición 1. La recaudación conjunta llega a 856 centavos. Las dos estancias suman cuatro horas, así que el promedio es de dos horas por vehículo. El mayor pago continúa en $7,88 y el menor cambia a $0,68.

### Qué hace cada método

- `leerEntero` revisa el formato y los límites de la entrada. Los mismos pasos sirven para una opción de menú de 1 a 5 y para una duración de 1 a 24 horas.
- `mostrarVehiculos` recorre las posiciones ocupadas y asocia cada fila con el pago de su mismo índice.
- `mostrarEstadisticas` cuenta tipos y roles por categoría. El rol 1 indica estudiante y el tipo 1 indica moto. Que ambos usen el número 1 no implica que describan la misma propiedad.
- `mostrarRecaudacion` presenta el dinero acumulado y los extremos. Para mostrarlos como dólares divide los centavos entre 100,0.

### Qué sucede al abrir y cerrar la sesión

Con cero vehículos, todavía no existen un pago mínimo ni un promedio de permanencia. Al registrar el primero, ese pago sirve simultáneamente de máximo y mínimo. La condición que comprueba si es el primer registro evita que el mínimo permanezca en cero por su inicialización.

Al llegar a cincuenta registros, el índice siguiente quedaría fuera de la matriz. El programa detiene el alta antes de pedir los datos y mantiene disponibles las consultas. Al salir imprime el reporte final. Los arreglos viven en memoria durante esa ejecución. Recuperar los registros otro día exigiría añadir almacenamiento persistente.

### Para practicar

**Cambia una condición.** Compara el mismo registro en domingo y revisa el pago máximo.


<details>
<summary>🔓 Comprobar la respuesta al reto</summary>

El domingo se calculan 300 × 1,5 × 0,8 + 500 = 860 centavos. El nuevo máximo es $8,60.

</details>

## 🎛️ Laboratorio de consola

El caso principal se ejecutó con Java 21 y C++17. El segundo caso es una prueba de escritorio razonada. Las capturas de texto muestran lo que imprimió el programa. Los valores escritos por teclado se presentan por separado.

Introduce un dato por línea, incluidas las opciones de menú.


<details>
<summary>⌨️ Datos de la prueba</summary>


```text
1
2
1
3
6
1
3
5
```


</details>


<details>
<summary>▶ Java · salida real</summary>


```text
PARQUEADERO UNIVERSITARIO
1. Registrar vehiculo
2. Mostrar vehiculos registrados
3. Mostrar estadisticas
4. Mostrar recaudacion
5. Salir
Opcion: Tipo (1 Moto, 2 Auto, 3 Camioneta): Rol (1 Estudiante, 2 Docente, 3 Visitante): Horas (1 a 24): Dia (1 Lunes a 7 Domingo): Boleto perdido (0 No, 1 Si): Registro 1 guardado. Pago: $7.88
PARQUEADERO UNIVERSITARIO
1. Registrar vehiculo
2. Mostrar vehiculos registrados
3. Mostrar estadisticas
4. Mostrar recaudacion
5. Salir
Opcion: ESTADISTICAS
Vehiculos registrados: 1
Tipos: 1 Moto, 2 Auto, 3 Camioneta.
Roles: 1 Estudiante, 2 Docente, 3 Visitante.
Tipo 1: 0
Rol 1: 1
Tipo 2: 1
Rol 2: 0
Tipo 3: 0
Rol 3: 0
Total de horas: 3
Promedio de permanencia: 3.00 horas
PARQUEADERO UNIVERSITARIO
1. Registrar vehiculo
2. Mostrar vehiculos registrados
3. Mostrar estadisticas
4. Mostrar recaudacion
5. Salir
Opcion: REPORTE FINAL
VEHICULOS REGISTRADOS
Tipos: 1 Moto, 2 Auto, 3 Camioneta.
Roles: 1 Estudiante, 2 Docente, 3 Visitante.
Dias: 1 Lunes a 7 Domingo. Boleto: 0 No, 1 Si.
Registro 1 | Tipo 2 | Rol 1 | Horas 3
Dia 6 | Boleto perdido 1 | Pago: $7.88
ESTADISTICAS
Vehiculos registrados: 1
Tipos: 1 Moto, 2 Auto, 3 Camioneta.
Roles: 1 Estudiante, 2 Docente, 3 Visitante.
Tipo 1: 0
Rol 1: 1
Tipo 2: 1
Rol 2: 0
Tipo 3: 0
Rol 3: 0
Total de horas: 3
Promedio de permanencia: 3.00 horas
RECAUDACION
Total recaudado: $7.88
Mayor pago: $7.88
Menor pago: $7.88
Fin del programa.
```


</details>


<details>
<summary>▶ C++ · salida real</summary>


```text
PARQUEADERO UNIVERSITARIO
1. Registrar vehiculo
2. Mostrar vehiculos registrados
3. Mostrar estadisticas
4. Mostrar recaudacion
5. Salir
Opcion: Tipo (1 Moto, 2 Auto, 3 Camioneta): Rol (1 Estudiante, 2 Docente, 3 Visitante): Horas (1 a 24): Dia (1 Lunes a 7 Domingo): Boleto perdido (0 No, 1 Si): Registro 1 guardado. Pago: $7.88
PARQUEADERO UNIVERSITARIO
1. Registrar vehiculo
2. Mostrar vehiculos registrados
3. Mostrar estadisticas
4. Mostrar recaudacion
5. Salir
Opcion: ESTADISTICAS
Vehiculos registrados: 1
Tipos: 1 Moto, 2 Auto, 3 Camioneta.
Roles: 1 Estudiante, 2 Docente, 3 Visitante.
Tipo 1: 0
Rol 1: 1
Tipo 2: 1
Rol 2: 0
Tipo 3: 0
Rol 3: 0
Total de horas: 3
Promedio de permanencia: 3.00 horas
PARQUEADERO UNIVERSITARIO
1. Registrar vehiculo
2. Mostrar vehiculos registrados
3. Mostrar estadisticas
4. Mostrar recaudacion
5. Salir
Opcion: REPORTE FINAL
VEHICULOS REGISTRADOS
Tipos: 1 Moto, 2 Auto, 3 Camioneta.
Roles: 1 Estudiante, 2 Docente, 3 Visitante.
Dias: 1 Lunes a 7 Domingo. Boleto: 0 No, 1 Si.
Registro 1 | Tipo 2 | Rol 1 | Horas 3
Dia 6 | Boleto perdido 1 | Pago: $7.88
ESTADISTICAS
Vehiculos registrados: 1
Tipos: 1 Moto, 2 Auto, 3 Camioneta.
Roles: 1 Estudiante, 2 Docente, 3 Visitante.
Tipo 1: 0
Rol 1: 1
Tipo 2: 1
Rol 2: 0
Tipo 3: 0
Rol 3: 0
Total de horas: 3
Promedio de permanencia: 3.00 horas
RECAUDACION
Total recaudado: $7.88
Mayor pago: $7.88
Menor pago: $7.88
Fin del programa.
```


</details>


<details>
<summary>🗺️ Explorar el flujograma original</summary>

![Flujograma de Parqueadero integrador](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/raw/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%2010/Diagrama_SistemaParqueadero.drawio%20%281%29.png)

</details>

<details>
<summary>💻 Ejecutar desde la carpeta del ejercicio</summary>

Abre la terminal en la carpeta del repositorio que contiene los fuentes. Elige una versión.

**Java · JDK**

```sh
javac -encoding UTF-8 -d . ParqueaderoIntegrador.java
java ParqueaderoIntegrador
```

**C++ · g++ en Linux o macOS**

```sh
g++ -std=c++17 "ParqueaderoIntegrador.cpp" -o ejercicio
./ejercicio
```

</details>

## 📎 Material original en GitHub

- [Diagrama_SistemaParqueadero.drawio (1).png](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%2010/Diagrama_SistemaParqueadero.drawio%20%281%29.png)
- [PARQUEADERO UNIVERSITARIO.jpg](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%2010/PARQUEADERO%20UNIVERSITARIO.jpg)
- [ParqueaderoIntegrador.cpp](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%2010/ParqueaderoIntegrador.cpp)
- [ParqueaderoIntegrador.java](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%2010/ParqueaderoIntegrador.java)
- [SISTEMA INTEGRADOR DE PARQUEADERO.pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%2010/SISTEMA%20INTEGRADOR%20DE%20PARQUEADERO.pdf)

---

[◀ Anterior](../Ejercicio%20-%209/README.md)　 ·　 [📚 Actividad](../README.md)　 ·　 [Continuar ▶](../../09%20-%20T6%20Evidencias%20Trabajo%20Clases/README.md)
