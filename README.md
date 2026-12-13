# SPE03_Carapaz_Leidy

## Algoritmo de planificación FCFS

**Nombre:** Leidy Carapaz 
**Asignatura:** Sistemas Operativos
**Algoritmo asignado:** FCFS (First Come, First Served)

---

## 1. Descripción 
En este repositorio se encuentra la implementación en el lenguaje C del algoritmo de planificación de CPU FCFS.
Este algoritmo selecciona los procesos de acuerdo a su orden de llegada, por lo que el primero en llegar a la cola 
de los listos es el primero en ser atendido por la CPU. Este algoritmo es no apropiativo, ya que una vez que un 
proceso obtiene la CPU, la conserva hasta terminar su ráfaga. Su principal ventaja es su simplicidad de 
implementación, aunque puede presentar el efecto convoy, en el cual los procesos cortos deben esperar demasiado 
tiempo si adelante de ellos existe un proceso largo. 

---

## 2. Características del programa

- Permite ingresar entre 1 y 10 procesos. 
- Solicita el nombre del proceso, el tiempo de llegada y la ráfaga de CPU. 
- Valida que los tiempos ingresados sean correctos. 
- Verifica que los procesos se ingresen en el orden de llegada.
- Considera intervalos de CPU ociosa cuando no existen procesos listos. 
- Genera el diagrama de Gantt. 
- Calcula las métricas de planificación: 
  - **TF**: tiempo de finalización
  - **TR**: tiempo de retorno
  - **TE**: tiempo de espera 
  - **TResp**: tiempo de respuesta

- Calcula los promedios de retorno, espera y respuesta. 
- Compila en linux usando 'gcc -Wall -Wextra'.

---

## 3. Compilación y ejecución 

- Para compilar se uso el siguiente comando:'gcc -Wall -Wextra fcfs.c -o fcfs'
- Para ejecutar el programa: './fcfs'
- La compilación en linux se realizó correctamente.

## 4. Métricas utilizadas

- **TL**: tiempo de llegada
- **R**: ráfaga de CPU 
- **TF**: tiempo de finalización 
- **TR**: tiempo de retorno (TF - TL)
- **TE**: tiempo de espera (TR - R)
- **TResp**: tiempo de respuesta (inicio - TL) 
---

## 5. Pruebas realizadas 

### 5.1 Ejemplo modelo

Para esta prueba se uso el ejemplo modelo implementado en la guía SPE02.

Diagrama de Gantt obtenido: P1[0-7] P2[7-11] P3[11-12] P4[12-16]

Promedios obtenidos: 
- Retorno promedio: 8.75
- Espera promedio: 4.75
- Respuesta promedio: 4.75

**Evidencia de ejecución:**

![Ejemplo modelo](evidencias/ejemplo_modelo.png)

**Descripción:**

En este caso se puede observar que los procesos se ejecutan en el orden de llegada. El resultado coincide con el ejemplo modelo. 

### 5.2 Ejemplo Propio 

Para esta prueba se uso un ejemplo propio en el cual se implemento un intervalo inicial de CPU osciosa. 

Diagrama de Gantt obtenido: Ocioso[0-4] P1[4-9] P2[9-19] P3[19-20] P4[20-27] P5[27-31]

Promedios obtenidos: 
- Retorno promedio: 13.80
- Espera promedio: 8.40
- Respuesta promedio: 8.40

**Evidencia de ejecución:**

![Ejemplo propio](evidencias/ejemplo_propio.png)

**Descripción:**

En este caso la CPU permanece ociosa desde el tiempo 0 al tiempo 4, ya que ningun proceso ha llegado todavía. También se observa que los procesos 
cortos deben esperar a que finaicen los anteriores. 

### 5.3 Ejemplo comparativo común 

En esta prueba se aplicó el algoritmo FCFS al conjunto comparativo común solicitado en la guía, con el proposito de comparar su comportamiento frente a otros 
algoritmos.

Diagrama de Gantt obtenido: P1[0-6] P2[6-8] P3[8-16] P4[16-19] P5[19-23] 

Promedios obtenidos:
- Retorno promedio: 11.00
- Espera promedio: 6.40
- Respuesta promedio: 6.40
 

**Evidencia de ejecución:**

![Ejemplo comparativo](evidencias/ejemplo_comparativo.png)

**Descripción:**

Se comprobó que FCFS respeta completamente el orden de llegada, sin considerar cuál proceso tiene la ráfaga más corta. 

## 6. Concusión 

La implementación realizada permitió comprobar el funcionamiento del algoritmo FCFS en el lenguaje C. Se verificó que es un algoritmo sencillo y fácil de enetender, 
pero también se observó que puede generar tiempos de espera elevados para procesos cortos cuando existen procesos largos delante de ellos. 
