# Deadlocks and Concurrency Mitigation

**Module:** ST5004CEM – Operating Systems and Security

## 1. Introduction
In this practical, I explored deadlocks using C programming and POSIX threads. I demonstrated how inconsistent mutex locking can cause deadlocks and how consistent lock ordering can prevent them.

## 2. Objectives
- To understand deadlocks and the four Coffman conditions.
- To demonstrate circular wait using mutex locks.
- To prevent deadlocks using global lock ordering.
- To understand `pthread_mutex_lock()` and `pthread_mutex_trylock()`.

## 3. Implementation

### Scenario 3: Circular Wait Deadlock
I created `deadlock.c` with two threads accessing two bank accounts using mutex locks. Both threads acquired locks in different orders, causing them to wait for each other indefinitely.

**Figure 1: Execution of Circular Wait Deadlock Program.**

### Scenario 4: Deadlock Mitigation
I created `deadlock_fixed.c` and modified both threads to acquire `lock_A` before `lock_B`. This prevented circular waiting and allowed both transfers to complete.

**Figure 2: Successful Execution of Deadlock Mitigation Program.**

## 4. Discussion
1. Removing `usleep()` changes thread timing but does not fix inconsistent lock ordering.
2. Scenario 4 breaks the Circular Wait condition.
3. `pthread_mutex_trylock()` can break Hold and Wait when combined with releasing previously acquired locks. Repeated retries can cause Livelock.

## 5. Conclusion
I learned how inconsistent mutex locking causes deadlocks and how global lock ordering prevents them. I also understood the importance of proper synchronization in concurrent programming.
