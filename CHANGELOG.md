## CHANGELOG
### v0.1 – Inicialización de la estructura del repositorio
- Se creó el repositorio versionado con Git.
- Se definió la estructura base de carpetas (/code, /data, /docs).
- Se añadieron los archivos obligatorios de documentación (README, bitacora metadata_pipeline, repro_checklist).
- Se estableció la base para trazabilidad y control de versiones.

### v0.2 – Integración de firmware y dashboard
- Se agregó el firmware de U1A4 (telemetría por serial/MQTT).
- Se agregó el firmware de U1A5 (dos sensores + lógica de calibración).
- Se exportaron e integraron los flows de Node-RED.
- Se organizó el código por versiones (U1A4 y U1A5).
- Se consolidó el pipeline completo sensor → ESP32 → PC → Dashboard.