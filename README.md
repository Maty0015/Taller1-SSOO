# Taller 1: Intérprete de Comandos (Shell Básica)
**Asignatura:** Sistemas Operativos  
**Carrera:** Ingeniería Civil Informática  
**Institución:** Universidad San Sebastián  
**Profesor:** Juan Felipe González Saavedra  

## 👤 Integrantes
* Matías Jara
* Joaquin Molina

---

## 📝 Descripción del Proyecto
Este proyecto consiste en el desarrollo de un intérprete de comandos personalizado (matias_shell) desarrollado en lenguaje C sobre un entorno Linux (Ubuntu/WSL). El objetivo principal es aplicar los conceptos de concurrencia y ciclo de vida de procesos mediante llamadas a sistema nativas de Unix/Linux.

El programa cubre los siguientes requerimientos del taller:
1. Item 1 (Prompt): Despliegue de un indicador interactivo estandarizado (matias_shell>).
2. Item 2 (Lectura y Parseo): Captura de datos por teclado que soporta un número indeterminado de argumentos y banderas mediante la tokenización de la entrada.
3. Item 3 (Comando exit): Terminación segura de la shell liberando el flujo del proceso.
4. Item 4 (Control de Errores): Manejo de excepciones en caso de ingresar comandos inexistentes, garantizando la continuidad de la shell principal.
5. Item 5 (Manejo de Enter vacío): Control de cadenas de longitud cero que evita ejecuciones erróneas y repite el prompt de manera limpia.
6. Item 6 (Concurrencia en Foreground): Creación de un proceso hijo mediante duplicación del espacio de direccionamiento, mutación de su imagen ejecutable y Sincronización del padre en foreground.

---

## ⚙️ Identificación de Llamadas a Sistema (System Calls)
Para cumplir rigurosamente con la rúbrica del informe, se identificaron y aplicaron las siguientes llamadas a sistema embebidas en las funciones del lenguaje C:

* read() (invocada por fgets): Permite leer el flujo de caracteres provenientes de la entrada estándar (stdin).
* write() (invocada por printf y fflush): Escribe en la salida estándar (stdout) de manera inmediata para proporcionar el prompt interactivo o los mensajes de error.
* fork(): Duplica el proceso padre para generar un proceso hijo concurrente.
* execvp(): Reemplaza el segmento de código del proceso hijo por el binario del comando solicitado (vía PATH de Linux).
* wait(): Bloquea y sincroniza el proceso padre en foreground, esperando a que el hijo cambie de estado o finalice.
* exit(): Termina la ejecución del proceso hijo de forma controlada entregando un código de estado (EXIT_FAILURE).

---

## 🚀 Instrucciones de Uso

### Requisitos Previos
Asegúrese de contar con las herramientas de desarrollo esenciales en su distribución Linux (Ubuntu):
Comando: sudo apt update && sudo apt install build-essential gdb -y

### 1. Compilación
Compile el código fuente utilizando el compilador gcc mediante la terminal con el siguiente comando:
Comando: gcc taller1.c -o taller1

### 2. Ejecución
Para iniciar el entorno interactivo de la shell, ejecute el binario compilado con el siguiente comando:
Comando: ./taller1

### 3. Casos de Prueba Soportados
Una vez dentro de la shell, puede validar el cumplimiento ejecutando los siguientes escenarios:
* Comandos con argumentos múltiples: ls -l /tmp o uname -a
* Limpieza de pantalla: clear
* Líneas vacías: Presionar la tecla Enter de forma consecutiva.
* Errores de sintaxis: Intentar ejecutar comandos aleatorios inexistentes.
* Terminación: Escribir el comando interno exit.
