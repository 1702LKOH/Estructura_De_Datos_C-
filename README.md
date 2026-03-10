# 🧩 Proyecto: Listas Enlazadas en C++

![C++](https://img.shields.io/badge/C%2B%2B-00599C?style=flat&logo=c%2B%2B&logoColor=white)
![VS Code](https://img.shields.io/badge/Editor-VS%20Code-blue?style=flat&logo=visualstudiocode)
![Status](https://img.shields.io/badge/Estado-En%20Desarrollo-yellow)
![License](https://img.shields.io/badge/Licencia-MIT-green)

---

## 📘 Descripción

Este proyecto implementa diferentes estructuras de datos dinámicas en **C++**, comenzando con una **lista enlazada genérica** (`LinkedList<T>`).  
El objetivo es comprender la manipulación de nodos, el manejo de memoria dinámica y la abstracción a través de interfaces (`List.h`).

Incluye funciones para:
- Inserción y eliminación de elementos.
- Desplazamiento entre nodos.
- Generación automática de datos aleatorios.
- Impresión y navegación de la lista.

---

Cada archivo define una parte modular del sistema de listas:
- `List.h`: interfaz genérica para listas.
- `LinkedList.h`: implementación simple enlazada.
- `DLinkedList.h`: lista doblemente enlazada (opcional).
- `Node.h` / `DNode.h`: definición de nodos.
- `ArrayList.h`: ejemplo de lista basada en arreglos.

---

## ⚙️ Ejecución

### 🔧 Compilación (en terminal)
```bash
g++ main.cpp -o programa
./programa

## Ejemplo de Uso
List<int>* L = new LinkedList<int>();
srand(time(0));

for (int i = 0; i < 20; i++)
    L->append(rand() % 100);

L->insert(0);
L->insert(1);
L->insert(2);
L->print();

graph LR
A[Head] --> B(Node 1)
B --> C(Node 2)
C --> D(Node 3)
D --> E[NULL]


