# METADATA DEL PIPELINE
## 1. Sensores utilizados
U1A4: Módulo sensor de obstáculo reflectivo (salida analógica/digital según configuración).
U1A5: Sensor de línea QTR-1A (salida analógica).
Tipo de señal:
ADC (Conversión Analógica-Digital) en ambos casos.

## 2. Plataforma de adquisición
Microcontrolador: ESP32
Entorno de desarrollo: PlatformIO
Sistema operativo del PC: Windows 11

## 3. Frecuencia de muestreo
Frecuencia aproximada configurada: 20 Hz
Justificación: frecuencia suficiente para visualización en tiempo real sin saturar el puerto serial.

## 4. Canal de telemetría
Medio de comunicación: Serial (USB)
Protocolo: transmisión de datos estructurados en texto.

## 5. Estructura del mensaje
U1A4
Formato inicial tipo CSV:
- t_ms, sensor
- Posteriormente migrado a formato JSON para mejor parseo.

U1A5
Formato JSON estructurado:
{
  "t_ms": 12345,
  "s1": 512,
  "s2": 498
}
Esto permitió separación clara de canales en Node-RED.

## 6. Herramienta de visualización
Node-RED para dashboard en tiempo real.
Visualización mediante:
- Chart (gráficas en tiempo real)
- Gauge (indicadores)
- Exportación a CSV
- Botones de calibración

## 7. Registro de datos
- Datos crudos almacenados en /data/raw/
- Parámetros de calibración (si aplica) en /data/processed/
- Archivo CSV mínimo requerido: ≥300 muestras.