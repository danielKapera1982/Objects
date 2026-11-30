# Ejercicio en clase — Modelar `Producto`

**Tiempo:** 25–40 minutos  
**Modalidad:** individual o en parejas  
**Material:** hoja + C++

---

## Parte A — En papel (10–15 min)

Antes de programar, complete:

### 1. Abstracción
Del concepto **Producto** en una tienda simple, liste:

| Esencial para el problema | Irrelevante (por ahora) |
|---------------------------|-------------------------|
| …                         | …                       |

Mínimo esencial pedido por la clase:

- `nombre` (texto)
- `precio` (número real)
- `stock` (entero)

### 2. Separar estado y comportamiento
Complete:

**Estado (¿qué datos tiene un producto?)**
- …

**Comportamiento (¿qué puede hacer / qué se puede preguntar?)**
Sugiera al menos 3 operaciones, por ejemplo:
- mostrar datos
- ¿hay unidades disponibles?
- descontar stock al vender

### 3. Clase vs objeto
Responda en una frase cada una:

1. ¿Qué sería la **clase** `Producto`?
2. Dé dos ejemplos de **objetos** distintos de esa clase.
3. ¿Por qué dos productos con el mismo nombre siguen siendo objetos distintos?

---

## Parte B — Código mínimo (15–25 min)

Implemente en C++ una clase `Producto` con:

### Requisitos
1. Atributos: `nombre`, `precio`, `stock` (pueden ir `public` en este tema 0).
2. Método `void mostrar() const` que imprima los tres datos.
3. Método `bool disponible() const` que retorne `true` si `stock > 0`.
4. Método `bool vender(int cantidad)`:
   - si `cantidad <= stock`, descuenta y retorna `true`
   - si no, no modifica stock y retorna `false`
5. En `main`:
   - cree **al menos dos** objetos `Producto`
   - muestre ambos
   - intente una venta exitosa y una fallida
   - vuelva a mostrar el stock

### Plantilla sugerida

Use el archivo `03_ejercicio_Producto_plantilla.cpp`.

### Salida esperada (ejemplo orientativo)

```text
Producto: Lapiz | Precio: 1500 | Stock: 10
Producto: Borrador | Precio: 800 | Stock: 2
Venta de 3 lapices: OK
Venta de 5 borradores: FAIL
Producto: Lapiz | Precio: 1500 | Stock: 7
Producto: Borrador | Precio: 800 | Stock: 2
```

(Los textos pueden variar; lo importante es el comportamiento.)

---

## Parte C — Preguntas de cierre (5 min)

1. ¿Qué problema de los arreglos paralelos se evita al usar objetos `Producto`?
2. ¿La función `vender` es estado o comportamiento? ¿Por qué?
3. ¿Qué detalle del producto real abstraímos (dejamos fuera) en este modelo?

---

## Criterio rápido de revisión (docente)

| Criterio | Cumple |
|----------|--------|
| Distingue clase vs objetos en la hoja | |
| Clase con los 3 atributos | |
| `mostrar` / `disponible` / `vender` correctos | |
| Hay al menos 2 instancias en `main` | |
| Explica con sus palabras estado vs comportamiento | |
