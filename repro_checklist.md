# CHECKLIST DE REPRODUCIBILIDAD
## 1. Preparación del entorno
- Conectar ESP32 vía USB.
- Verificar puerto serial activo en Windows 11.
- Abrir proyecto correspondiente en PlatformIO.
- Cargar firmware (U1A4 o U1A5 según prueba).

## 2. Ejecución del sistema
- Abrir Node-RED.
- Importar el flow desde code/nodered/.
- Hacer deploy del dashboard.
- Abrir interfaz web del dashboard.

## 3. Parámetros de operación
- Frecuencia de muestreo: 20 Hz.
- Comunicación: Serial USB.
- Formato de datos: JSON estructurado.
- Sensores: 1 canal (U1A4) / 2 canales (U1A5).

## 4. Resultado esperado
- La gráfica se actualiza en tiempo real.
- Se reciben datos continuos sin pérdida visible.
- El archivo CSV generado contiene ≥300 filas.
- Los valores min/max y umbral se visualizan correctamente (U1A5).

## 5. Verificación rápida
- Confirmar que el monitor serial muestra datos en formato JSON.
- Verificar que el dashboard muestra ambos sensores (U1A5).
- Abrir el CSV en Excel y confirmar encabezados y número de muestras.