# BITACORA TÉCNICA 

## Entrada 1
Fecha/Hora: 20/02/2026 – 18:30

Actividad:
Implementación inicial de telemetría desde ESP32 hacia la PC mediante comunicación serial.

Decisión técnica:
Se estableció una frecuencia aproximada de muestreo cercana a 50 Hz para evitar saturación del puerto serial y asegurar estabilidad en la visualización.

Resultado/Evidencia:
Los datos comenzaron a recibirse correctamente en la consola, aunque inicialmente se observó que llegaban demasiado rápido.

Siguiente acción:
Ajustar el envío de datos para mejorar estabilidad en el dashboard.

## Entrada 2
Fecha/Hora: 21/02/2026 – 17:10

Actividad:
Revisión del formato de datos enviados desde el ESP32.

Decisión técnica:
Se decidió cambiar el formato de envío de CSV a JSON para facilitar el parseo en Node-RED y permitir separación clara de los canales (s1, s2, t_ms).

Resultado/Evidencia:
Node-RED logró interpretar correctamente cada variable individual sin necesidad de dividir cadenas manualmente.

Siguiente acción:
Integrar los datos al dashboard con visualización en gráficas.

## Entrada 3
Fecha/Hora: 22/02/2026 – 19:00

Actividad:
Integración de dos sensores QTR en el firmware (U1A5).

Decisión técnica:
Se estructuró el payload en JSON con dos canales independientes para garantizar trazabilidad por sensor.

Resultado/Evidencia:
Ambos valores se observaban en la consola serial; sin embargo, uno de los sensores no reflejaba cambios en el dashboard.

Siguiente acción:
Revisar configuración del nodo function en Node-RED.

## Entrada 4
Fecha/Hora: 23/02/2026 – 16:40

Actividad:
Depuración del dashboard en Node-RED.

Decisión técnica:
Se verificó la asignación correcta de msg.payload para cada sensor dentro del nodo function, asegurando que ambos gráficos recibieran su respectiva variable.

Resultado/Evidencia:
El dashboard comenzó a mostrar ambos sensores correctamente en tiempo real.

Siguiente acción:
Implementar sistema de calibración manual.

## Entrada 5
Fecha/Hora: 24/02/2026 – 18:15

Actividad:
Implementación de botones de calibración para capturar valores mínimo y máximo.

Decisión técnica:
Se decidió agregar botones para registrar valores de referencia (negro/blanco) y calcular un umbral intermedio dinámico.

Resultado/Evidencia:
Se lograron obtener valores min/max y calcular un threshold por canal.

Siguiente acción:
Agregar almacenamiento de parámetros en archivo.

## Entrada 6

Fecha/Hora: 25/02/2026 – 20:00

Actividad:
Revisión del archivo CSV generado.

Decisión técnica:
Se detectó que el archivo CSV no incluía encabezados de columnas, lo que dificultaba su interpretación. Se modificó la estructura para incluir nombres de columnas (t_ms, s1, s2).

Resultado/Evidencia:
El archivo CSV ahora contiene encabezados y puede abrirse correctamente en Excel con columnas identificadas.

Siguiente acción:
Documentar metadatos del pipeline y preparar checklist de reproducibilidad.