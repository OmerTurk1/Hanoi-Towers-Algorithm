# Hanoi Tower Problem – C++ Implementation (with Recursion)

## 📌 Purpose
This program solves the **Hanoi Tower Problem** for **3 disks(it is adjustable)**.
The goal is to conduct the algorithm and solve the problem with the least amount of moves.

## 🧠 Method
The solution simulates the process using **recursion logic**, where each stack represents a disk section.

Key idea:
- Each stack represents a section.
- Each element in these stacks represents a disk.
- We need to move all disks from the source to the destination stack.
- Our goal is to do this process with minimum number of moves.
## ⚙️ Algorithm Overview
- Decide the main move (n - amount of disks, s - source, t- temporary, d - destination)
- If n>1, For each move:
    - Apply (n-1,s,d,t) with calling the same function (means **recursion**)
    - pop from s and add to d
    - Apply (n-1,t,s,d) with recursion again

You can print all moves or just take the result. The choice is yours.
