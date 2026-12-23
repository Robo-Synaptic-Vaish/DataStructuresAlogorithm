# Towers of Hanoi

## 1. Definition
Towers of Hanoi is a mathematical puzzle used to demonstrate recursion. It consists of three rods and a number of disks of different sizes.

The objective is to move all disks from the source rod to the destination rod using an auxiliary rod.

## 2. Rules
1. Only one disk can be moved at a time.
2. Only the top disk of a rod can be moved.
3. A larger disk cannot be placed on a smaller disk.

## 3. Recursive Algorithm
To move `n` disks from Source to Destination using Auxiliary:

1. If `n == 1`, move the disk directly from Source to Destination.
2. Move `n-1` disks from Source to Auxiliary using Destination.
3. Move the largest disk from Source to Destination.
4. Move `n-1` disks from Auxiliary to Destination using Source.

## 4. Pseudocode
```text
TOH(n, source, auxiliary, destination)

    IF n == 1
        PRINT move source to destination
        RETURN

    TOH(n-1, source, destination, auxiliary)

    PRINT move source to destination

    TOH(n-1, auxiliary, source, destination)
```

## 5. Example: 3 Disks
For three disks, the minimum number of moves is:

2³ - 1 = 7 moves

The moves are:
1. Disk 1: A → C
2. Disk 2: A → B
3. Disk 1: C → B
4. Disk 3: A → C
5. Disk 1: B → A
6. Disk 2: B → C
7. Disk 1: A → C

## 6. Formula for Minimum Moves
For `n` disks:

**Minimum moves = 2ⁿ - 1**

Examples:
- 1 disk = 1 move
- 2 disks = 3 moves
- 3 disks = 7 moves
- 4 disks = 15 moves
- 5 disks = 31 moves

## 7. Recurrence Relation
T(n) = 2T(n-1) + 1

This is because:
- The first recursive call moves `n-1` disks.
- One move transfers the largest disk.
- The second recursive call moves `n-1` disks again.

## 8. Complexity
- **Time Complexity:** O(2ⁿ)
- **Auxiliary Space Complexity:** O(n), due to the recursion call stack.

## 9. Applications and Importance
- Demonstrates recursion and base cases.
- Helps understand recursive problem decomposition.
- Used as a classic example when studying recursive algorithms.

## 10. Important Exam Points
- Towers of Hanoi uses three rods.
- The problem is solved using recursion.
- The base case is `n == 1`.
- Minimum moves are `2ⁿ - 1`.
- Recurrence relation is `T(n) = 2T(n-1) + 1`.
- Time complexity is O(2ⁿ).
- Auxiliary space complexity is O(n).
