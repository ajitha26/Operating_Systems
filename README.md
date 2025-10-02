---

# **Multithreading and Process-Thread C Projects**

This repository contains **C programs demonstrating multithreading, process-thread interaction, and shared memory manipulation** using the **pthread library** and **fork system calls**. These projects are designed to showcase **parallel computation, concurrency, synchronization, and process management skills**.

---

## **Project 1: Parallel Sum using Threads**

**File:** `parallel_sum.c`

**Description:**

* Creates **5 threads** to calculate the sum of the first **1000 numbers** in parallel.
* Each thread computes the sum of **200 numbers**, and the main thread aggregates the results.
* Demonstrates **thread creation, joining, and parallel computation**.

**Skills demonstrated:**

* C programming
* Multithreading using `pthread`
* Parallel computation and task partitioning
* Thread synchronization and result aggregation

---

## **Project 2: Matrix Operations using Threads**

**File:** `matrix_operations_threads.c`

**Description:**

* Creates **3 threads** to perform **matrix addition, subtraction, and multiplication** on two global 3x3 matrices (M1, M2).
* Each thread performs a separate operation and stores the result in matrices A, S, and M.
* Main function prints the original matrices and the computed results **after all threads have completed**.

**Skills demonstrated:**

* Multithreading and thread coordination
* Matrix operations in C
* Synchronization using `pthread_join()`
* Thread-safe computation

---

## **Project 3: Threads inside Processes**

**File:** `process_thread_interaction.c`

**Description:**

* Creates **two processes** using `fork()`.
* Each process spawns **two threads** that manipulate a **global variable** and a local variable.
* Displays **Process ID (PID)**, **Thread ID (TID)**, addresses, and values of local and global variables.
* Ensures proper execution order:

  * All threads execute concurrently.
  * Child process ends with `"child completed"`
  * Parent process ends with `"parent completed"` **after all threads and child process finish**.

**Skills demonstrated:**

* Process creation using `fork()`
* Multithreading in multiple processes (`pthread`)
* Shared vs. local memory handling
* Thread and process synchronization using `pthread_join()` and `wait()`
* Concurrency and execution order control

---

## **How to Compile and Run**

1. Clone the repository:

```bash
git clone <your-repo-link>
cd <repo-folder>
```

2. Compile each program using `gcc` with pthread flag:

```bash
gcc -pthread parallel_sum.c -o parallel_sum
gcc -pthread matrix_operations_threads.c -o matrix_operations_threads
gcc -pthread process_thread_interaction.c -o process_thread_interaction
```

3. Run the executables:

```bash
./parallel_sum
./matrix_operations_threads
./process_thread_interaction
```

---

## **Technologies and Tools**

* **Language:** C
* **Libraries:** pthread, standard C libraries (`stdio.h`, `stdlib.h`)
* **Concepts:** Multithreading, Processes, Concurrency, Synchronization, Shared Memory, Parallel Computation

---


---

If you want, I can **also write a short one-paragraph “resume description”** for these three programs so you can add them **directly under Projects** in your resume without making it look like coursework.

Do you want me to do that?
