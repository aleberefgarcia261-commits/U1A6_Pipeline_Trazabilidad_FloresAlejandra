# U1A6 – Pipeline Sensor → PC → Dashboard

## Descripción
Este repositorio documenta el pipeline completo de adquisición, transmisión y visualización de datos desarrollado en las actividades U1A4 y U1A5.

El sistema está compuesto por:
Sensor → ESP32 → Comunicación Serial → PC (Windows 11) → Node-RED → Registro CSV
Incluye firmware versionado, evidencias, bitácora técnica y checklist de reproducibilidad.

## Estructura del Proyecto
- /code/ → Firmware U1A4 y U1A5 + flows Node-RED
- /data/raw/ → Dataset de muestra (350 registros)
- /data/processed/ → Parámetros de calibración (si aplica)
- /docs/ → Evidencias visuales
- bitacora.md → Registro de decisiones técnicas
- metadata_pipeline.md → Especificaciones del sistema
- CHANGELOG.md → Control de versiones
- repro_checklist.md → Pasos de ejecución

## Cómo ejecutar el sistema
1. Conectar el ESP32 vía USB.
2. Cargar el firmware correspondiente.
3. Abrir Node-RED e importar el flow.
4. Ejecutar el dashboard.
5. Verificar actualización de datos y generación de CSV.

Versiones
v0.1 → Inicialización del repositorio.
v0.2 → Integración firmware y dashboard.