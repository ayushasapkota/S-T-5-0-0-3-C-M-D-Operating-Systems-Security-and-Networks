##: Thread Creation and Race Conditions

## Objective
To understand race conditions caused by multiple threads
accessing and modifying shared data without synchronization.

## Question 1: Bank Account Race Condition
Created two threads:
- Thread A: Deposits 10 into the bank balance 100,000 times.
- Thread B: Withdraws 10 from the bank balance 100,000 times.

Both threads modify the same global variable without synchronization.

### Compilation
gcc bank_race.c -o bank_race -pthread -O0

### Execution
./bank_race

## Question 2: Shared Log Buffer Corruption
Created three threads that write their thread IDs into
a shared character array.

Each thread performs five iterations without synchronization.

### Compilation
gcc log_race.c -o log_race -pthread -O0

### Execution
./log_race

## Discussion
The experiments demonstrate how race conditions occur
when multiple threads access shared memory concurrently.

Using fork() creates separate processes with isolated
address spaces, unlike pthreads, which share process memory.

## Conclusion
This lab demonstrates the importance of synchronization
when multiple threads access shared resources.
Without synchronization, concurrent operations can cause
lost updates and unpredictable results.
