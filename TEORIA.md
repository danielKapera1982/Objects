# Tema 0 — Puente desde programación estructurada a orientación a objetos

**Objetivo de la clase:** entender *por qué* aparece el paradigma de objetos y fijar con precisión los conceptos **objeto**, **clase** y **abstracción**, contrastándolos con el estilo procedural que ya conocen en C++.

**Duración sugerida:** 60–90 minutos  
**Lenguaje:** C++

---

## 1. Qué es la programación estructurada (lo que ya vieron)

En el enfoque **procedural / estructurado**, el programa se organiza principalmente alrededor de:

1. **Datos** (variables, arreglos, estructuras simples)
2. **Procedimientos o funciones** que reciben datos, los transforman y devuelven resultados

El flujo se controla con secuencia, decisión (`if`) y repetición (`for`/`while`), y la modularidad se logra **factorizando funciones**.

Eso es válido y sigue usándose. El problema no es que “esté mal”, sino que **cuando el dominio crece** (muchas entidades, muchas reglas), separar datos y operaciones en piezas sueltas se vuelve difícil de mantener.

---

## 2. Problema típico del código procedural al modelar un dominio

Cuando modelamos entidades del mundo real (estudiante, producto, cuenta, factura) en estilo procedural, suele ocurrir esto:

### 2.1 Los datos viven separados de las operaciones

Ejemplo mental:

- Variables: `nombre1`, `nota1`, `nombre2`, `nota2`, …
- Funciones: `imprimirEstudiante(...)`, `aprobo(...)`, `promedio(...)`

Las reglas del estudiante (cómo se imprime, cuándo aprueba, cómo se valida la nota) **no están agrupadas** con los datos del estudiante. Quien use esos datos debe “recordar” qué funciones aplican y en qué orden.

### 2.2 Se multiplica el estado suelto

Con 1 estudiante: manejable.  
Con 30 estudiantes: proliferan arreglos paralelos (`nombres[]`, `notas[]`, `codigos[]`) que deben mantenerse **alineados**. Un índice mal usado corrompe la coherencia.

### 2.3 La reutilización es frágil

Si mañana necesitas el mismo concepto “estudiante” en otro programa, copias variables + funciones + convenciones. No hay un **tipo** claro que diga: “esto es un Estudiante y estas son sus operaciones válidas”.

### 2.4 El cambio de reglas se dispersa

Si la regla de aprobación cambia (por ejemplo, nota mínima 3.0 → 3.5), hay que buscar **todas** las funciones y condiciones donde esa regla aparece. En un diseño por objetos, esa regla puede concentrarse en el comportamiento del estudiante.

> Resumen del problema: el estilo procedural **separa** estado y comportamiento; al crecer el problema, esa separación complica coherencia, reutilización y mantenimiento.

---

## 3. Qué es un objeto (definición operativa)

Un **objeto** es una entidad del programa que combina:

1. **Estado** — datos que lo caracterizan en un momento dado (atributos / campos).
2. **Comportamiento** — operaciones que puede realizar o que se pueden realizar sobre él (métodos / funciones miembro).
3. **Identidad** — es distinguible de otros objetos, aunque tengan el mismo estado (dos estudiantes llamados “Ana” con nota 4.0 siguen siendo dos objetos distintos).

Esta tripleta (estado, comportamiento, identidad) es la caracterización clásica usada en modelado orientado a objetos.

En C++, un objeto en tiempo de ejecución es una **instancia** creada a partir de una clase (por ejemplo `Estudiante e1;`).

---

## 4. Qué es una clase (definición operativa)

Una **clase** es la definición (el “molde” o tipo) que describe:

- qué **atributos** tendrán sus objetos,
- qué **operaciones** se pueden aplicar,
- y (más adelante) reglas de construcción, acceso y relaciones con otras clases.

Relación clave:

| Concepto | Pregunta que responde | Analogía simple |
|----------|------------------------|-----------------|
| **Clase** | ¿Qué *tipo* de cosa es? | El plano de una casa |
| **Objeto** | ¿Qué *ejemplar* concreto hay? | Una casa ya construida |

- La clase se escribe **una vez**.
- Los objetos se crean **muchas veces** a partir de esa clase.

En C++:

```cpp
class Estudiante {   // clase = tipo / definición
  // atributos y métodos
};

Estudiante a;        // objeto = instancia
Estudiante b;        // otro objeto, distinta identidad
```

---

## 5. Qué es abstracción (definición operativa)

**Abstracción** es el proceso de **resaltar lo esencial** de una entidad para el problema que estamos resolviendo y **omitir detalles irrelevantes**.

No significa “inventar menos código”. Significa **decidir el modelo**:

- Para matricular: de un estudiante importa código, nombre, materias.
- Para un promedio del curso: importa la nota.
- El color de la camisa del estudiante, en ese contexto, no forma parte del modelo.

En POO, la abstracción se materializa al:

1. Identificar conceptos del dominio (Estudiante, Producto, Cuenta…).
2. Convertirlos en **tipos** (clases).
3. Exponer un conjunto reducido de operaciones significativas (`aprobo()`, `vender()`, `depositar()`), en lugar de manipular campos sueltos por todas partes.

> Abstracción ≠ encapsulamiento.  
> - **Abstracción:** qué conceptos y operaciones son relevantes.  
> - **Encapsulamiento** (tema siguiente): cómo se protege y se oculta la representación interna.

En esta clase 0 nos quedamos en abstracción + clase/objeto. El encapsulamiento completo (`private`, getters, validación) se profundiza en el tema 1–2.

---

## 6. Contraste directo: procedural vs objetos

### Enfoque procedural
- Piensas primero en **pasos** (“leer nota, validar, imprimir, calcular promedio”).
- Los datos son insumos de las funciones.

### Enfoque orientado a objetos
- Piensas primero en **entidades del dominio** (“hay estudiantes; un estudiante tiene nombre y nota; un estudiante puede aprobar o no”).
- Las operaciones “pertenecen” al concepto.

No se trata de reemplazar funciones: en C++ los métodos **son** funciones miembro. El cambio es de **organización del diseño**.

---

## 7. Mapa mental de la clase

```text
Problema del mundo real
        │
        ▼
   Abstracción  ──►  conceptos esenciales
        │
        ▼
     Clase      ──►  define tipo (atributos + operaciones)
        │
        ▼
    Objetos     ──►  instancias concretas con identidad
```

---

## 8. Qué deben saber explicar al salir de la clase

1. Diferencia entre **clase** y **objeto**.  
2. Por qué el procedural se vuelve incómodo con muchas entidades relacionadas.  
3. Qué significa **abstraer** en el modelado de un problema.  
4. Reconocer en un ejemplo qué es estado y qué es comportamiento.

---

## 9. Lectura / referencia conceptual (para el docente)

Conceptos alineados con el vocabulario estándar de POO:

- Objeto = estado + comportamiento + identidad  
- Clase = tipo que define estructura y comportamiento común  
- Abstracción = selección de características esenciales del dominio  

(No se introduce aún herencia, polimorfismo ni UML completo; eso viene después.)
