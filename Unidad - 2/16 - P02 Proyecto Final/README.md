[🏠 Unidad 2](../README.md)

# 🏥 P02 · Dorotek · Proyecto integrador

<table>
<tr>
<td width="50%" align="center" valign="top"><strong>📘 Unidad 2</strong><br>Arquitectura, evidencias y alcance del sistema</td>
<td width="50%" align="center" valign="top"><strong>📁 Material</strong><br>2 archivos</td>
</tr>
</table>


| Material original | Formato |
|---|:---:|
| [Dorotek-Informe-Proyecto-Integrador.pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/52f383811a2f87d7501d16f59e4d6ec4e17bdc1d/Unidad%20-%202/16%20-%20P02%20Proyecto%20Final/Dorotek-Informe-Proyecto-Integrador.pdf) | PDF |
| [Dorotek-Proyecto-Integrador-Grupo1.zip](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/52f383811a2f87d7501d16f59e4d6ec4e17bdc1d/Unidad%20-%202/16%20-%20P02%20Proyecto%20Final/Dorotek-Proyecto-Integrador-Grupo1.zip) | ZIP |

## De la especificación al proyecto Dorotek

Dorotek es el proyecto integrador del Grupo 1 para el Centro de Especialidades Médicas de la Sierra, en Ambato. Su objetivo es coordinar la agenda de recepción, el registro clínico y la atención de citas por WhatsApp. El informe toma como punto de partida la especificación **SRS-HCE-008, versión 8**, estudiada en la Unidad 1.

El problema que orienta el diseño es concreto. Una persona puede solicitar una cita por mensajería mientras recepción trabaja desde el escritorio. Si ambos canales publican disponibilidad sin consultar la misma agenda, podrían ofrecer el mismo turno. El equipo priorizó una agenda compartida y la integración de los canales durante los seis sprints documentados.

## 🏗️ Arquitectura de la entrega

| Carpeta del ZIP | Archivos Java | Responsabilidad |
|---|---:|---|
| `dorotek-comun` | 52 | Estructuras de intercambio de datos, plantillas y validaciones compartidas. |
| `dorotek-servidor` | 69 | Aplicación Spring Boot, servicios, persistencia y pruebas del servidor. |
| `dorotek-escritorio` | 35 | Interfaz JavaFX para el personal de la clínica. |
| `asistente-whatsapp` | 57 | Gestión de conversaciones, citas e interacción con recepción. |
| **Total** | **213** | Archivos fuente y de prueba incluidos en el comprimido. |

Los tres primeros componentes forman el proyecto Maven principal. El asistente se distribuye en su propia carpeta. El ZIP también incluye archivos de construcción, migraciones SQL y una sección de entregables. El informe indica que el ejecutable de Windows se distribuye por separado.

## 📅 Una cita vista desde los dos canales

El siguiente cuadro representa el comportamiento que se debe revisar con datos ficticios. Permite relacionar la interfaz, la decisión del servidor y la evidencia que debería buscarse en las pruebas.

| Momento | Acción | Resultado a comprobar |
|---|---|---|
| Consulta | Recepción y mensajería solicitan turnos. | Ambos canales se refieren al mismo profesional y horario. |
| Reserva | Se confirma una solicitud. | La cita se registra una sola vez. |
| Segunda solicitud | Otro canal intenta usar el mismo turno. | Se detecta que ya está ocupado. |
| Cancelación | Se cancela la cita existente. | La agenda refleja el cambio sin duplicar el registro. |

La distinción entre consultar y confirmar es esencial. Una pantalla puede mostrar un turno libre y quedar desactualizada antes de la confirmación. Por ello, para evaluar esta regla resulta más informativo observar el estado final de la agenda que comprobar únicamente el texto del botón o del mensaje.

## 🔎 Qué se verificó y qué quedó pendiente

El informe del equipo declara **33 pruebas automáticas aprobadas**. El mismo documento compara la entrega con 24 historias de usuario. Son medidas distintas. Una prueba verifica un comportamiento concreto. Una historia puede exigir varios comportamientos y condiciones adicionales antes de considerarse completa.

| Estado consignado en el informe | Historias | Interpretación |
|---|---:|---|
| Completa | 1 | Se cubren los criterios definidos para la historia. |
| Parcial | 15 | Hay funcionalidad implementada, pero faltan criterios. |
| Pendiente | 8 | El alcance previsto aún requiere desarrollo. |
| **Total** | **24** | Alcance evaluado frente a la especificación. |

La operación sin conexión es una de las principales limitaciones señaladas. La propuesta original contemplaba trabajo local y sincronización posterior. La entrega priorizó el servidor compartido y la integración con WhatsApp. Una aplicación de escritorio instalada en el equipo no implica por sí misma que todos sus datos estén disponibles sin red.

## 🧪 Cómo recorrer las evidencias

1. Consulta el apartado de alcance para distinguir una funcionalidad entregada de una propuesta.
2. Abre el README interno del ZIP para reconocer los módulos y las tecnologías. El proyecto utiliza Java 21, JavaFX, Spring Boot, Flyway y bases de datos H2 o PostgreSQL según el entorno.
3. Localiza `AgendaServicioTest.java` si quieres revisar la agenda o `PlantillaConsultaTest.java` para estudiar las plantillas. Compara qué prepara cada prueba, qué acción realiza y qué resultado exige.
4. Contrasta esa comprobación con la tabla de historias. Una prueba satisfactoria cubre solo las condiciones que efectivamente evalúa.

> [!IMPORTANT]
> Esta revisión inspeccionó el informe y el contenido del ZIP. Las 33 pruebas corresponden al reporte del Grupo 1. No se inició el servidor ni se conectó el asistente a servicios externos. Para demostraciones académicas se deben emplear datos ficticios.

El informe remite al [repositorio del proyecto Dorotek](https://github.com/Doros-ia/Proyecto_Integrador_Clinica).

## 🔗 Para seguir estudiando

[Programa Biblioteca](../15%20-%20T8%20Programa%20Biblioteca/README.md) · [Arreglos y listas](../03%20-%20SwApe%20Algoritmos%20y%20LogicaProg/README.md)

---

[← Anterior](../15%20-%20T8%20Programa%20Biblioteca/README.md)　 ·　 [Índice de la unidad](../README.md)　 ·　 [Siguiente →](../README.md)
