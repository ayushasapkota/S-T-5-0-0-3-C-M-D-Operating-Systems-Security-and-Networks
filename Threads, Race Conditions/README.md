# Thread Creation, Race Conditions and Synchronization

## Objective
To understand race conditions and how mutexes and semaphores protect shared data.

## Thread Creation and Race Conditions
I created two threads to deposit and withdraw money from a shared bank account without synchronization.

**Compilation:** `gcc bank_race.c -o bank_race -pthread -O0`

**Execution:** `./bank_race`

## Shared Log Buffer Corruption
I created three threads to write their IDs into a shared character array without synchronization.

**Compilation:** `gcc log_race.c -o log_race -pthread -O0`

**Execution:** `./log_race`

## Mutex Synchronization
I used a mutex to protect the shared bank balance and prevent race conditions.

**Compilation:** `gcc bank_mutex.c -o bank_mutex -pthread`

**Execution:** `./bank_mutex`

## Semaphore Synchronization
I used a semaphore to limit database access to three concurrent threads.

**Compilation:** `gcc database_semaphore.c -o database_semaphore -pthread`

**Execution:** `./database_semaphore`

## Discussion
I learned how race conditions affect shared data and how mutexes and semaphores help manage access to shared resources.

## Tools Used
- Ubuntu Linux
- GCC Compiler
- C Programming
- POSIX Threads (Pthreads)
