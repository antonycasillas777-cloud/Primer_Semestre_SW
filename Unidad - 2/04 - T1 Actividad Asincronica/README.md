[🏠 Unidad 2](../README.md)

# 👥 T1 · Actividad asincrónica

<table>
<tr>
<td width="50%" align="center" valign="top"><strong>📘 Unidad 2</strong><br>Una clase Estudiante y tres instancias</td>
<td width="50%" align="center" valign="top"><strong>📁 Material</strong><br>1 archivo</td>
</tr>
</table>


| Material original | Formato |
|---|:---:|
| [Actividad Asincronica - Sw.pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/52f383811a2f87d7501d16f59e4d6ec4e17bdc1d/Unidad%20-%202/04%20-%20T1%20Actividad%20Asincronica/Actividad%20Asincronica%20-%20Sw.pdf) | PDF |

## De una ficha de estudiante a una clase Java

La actividad propone representar a varios estudiantes sin repetir la definición de sus datos. El equipo separa la declaración de la clase `Estudiante` del programa `Principal`, donde crea tres instancias, asigna sus valores y presenta las fichas en consola.

Esta separación permite identificar dos responsabilidades. El archivo de la clase establece qué datos puede tener cualquier estudiante. El programa principal decide cuántos estudiantes se necesitan y qué información recibe cada uno.

| Atributo | Tipo | Pregunta que responde |
|---|---|---|
| `nombre` | String | ¿Cuál es su nombre? |
| `apellido` | String | ¿Cuál es su apellido? |
| `edad` | int | ¿Cuántos años tiene? |
| `carrera` | String | ¿Qué estudia? |
| `semestre` | int | ¿Qué nivel cursa? |

## 🧪 Una comprobación de identidad

Este ejemplo adicional usa dos instancias con el mismo nombre para mostrar por qué importa la instrucción `new`.

```java
Estudiante a = new Estudiante();
Estudiante b = new Estudiante();
a.nombre = "Alex";
b.nombre = "Alex";
a.semestre = 1;
b.semestre = 2;
System.out.println(a.semestre);
```

La salida prevista es `1`. Las dos personas comparten nombre y mantienen semestres independientes. Si la segunda declaración se reemplazara por `Estudiante b = a;`, ambas variables apuntarían al mismo objeto y la salida cambiaría a `2`.

## 🤝 Cómo revisar el trabajo en equipo

El informe relaciona la construcción del programa con la colaboración en GitHub. Una revisión útil empieza por comprobar que los nombres utilizados en `Principal` coinciden con los atributos declarados en `Estudiante`. Después se revisa que cada bloque de asignaciones escriba en la instancia correcta. Un error como asignar la carrera del segundo estudiante al primero puede compilar y producir una ficha equivocada.

El informe remite al [repositorio grupal de la actividad](https://github.com/brishy769-coder/POO-Tema1-Grupo1). En esta carpeta se conserva el informe académico con la explicación y las evidencias del proceso.

## 🔗 Para seguir estudiando

[Clases, objetos y referencias](../14%20-%20T7%20Presentacion%20de%20Temas/Documentacion/Recursos%20de%20Clase/Clase%20-%202/README.md) · [Clases, objetos y métodos](../01%20-%20SwApe%20Clases%20Objetos%20y%20Metodos/README.md)

---

[← Anterior](../03%20-%20SwApe%20Algoritmos%20y%20LogicaProg/README.md)　 ·　 [Índice de la unidad](../README.md)　 ·　 [Siguiente →](../05%20-%20T2%20Fase%201%20Ape%204/README.md)
