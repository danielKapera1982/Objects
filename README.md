# Tema 0 — Puente desde estructurado a objetos

**Siguiente en la ruta:** Tema 0b (`../00b_structs`) — `struct` antes de `class`.

## Archivos

| Archivo | Uso |
|---------|-----|
| `TEORIA.md` | Guion de teoría para dictar / proyectar |
| `Tema0_Puente_Estructurado_a_Objetos.pptx` | Presentación PowerPoint (14 diapositivas) |
| `01_ejemplo_procedimental.cpp` | Live coding A (sin clases) |
| `02_ejemplo_con_objetos.cpp` | Live coding B (con clase `Estudiante`) |
| `EJERCICIO_Producto.md` | Guía del taller en clase |
| `03_ejercicio_Producto_plantilla.cpp` | Para estudiantes |
| `03_ejercicio_Producto_solucion.cpp` | Clave del docente |

## Secuencia sugerida

1. Leer/dictar secciones 1–5 de `TEORIA.md` (20–25 min)
2. Compilar y contrastar ejemplos 01 y 02 (15–20 min)
3. Taller `Producto` en papel + código (25–40 min)
4. Cierre con las 4 preguntas de la sección 8 de la teoría (5–10 min)

## Compilar ejemplos

```bash
cd POO_temas/00_puente_estructurado_objetos
g++ -std=c++17 01_ejemplo_procedimental.cpp -o procedural && ./procedural
g++ -std=c++17 02_ejemplo_con_objetos.cpp -o objetos && ./objetos
```

## Taller (estructurado → objetos)

Carpeta: `taller/`

| Archivo | Uso |
|---------|-----|
| `Taller_Estructurado_a_Objetos.docx` | Taller para estudiantes: 3 ejercicios con el código estructurado dentro |
| `Clave_Taller_Estructurado_a_Objetos.docx` | Soluciones en objetos (docente) |
| `ejercicio*_estructurado.cpp` / `solucion_*_objetos.cpp` | Mismos códigos sueltos por si se quieren compilar aparte |
