# Hash Functions and Hashing Techniques

## 1. Introduction

A Hash Function is a mathematical function that converts a given key into an index of a Hash Table.

It determines where a particular key should be stored in the hash table.

**General representation:**

h(key) = index

For example:

If key = 45 and table size = 10:

h(45) = 45 % 10 = 5

Therefore, key 45 will be stored at index 5.

## 2. Characteristics of a Good Hash Function

A good hash function should:

1. Be simple and fast to calculate.
2. Distribute keys uniformly across the hash table.
3. Minimize collisions.
4. Always generate a valid index within the hash table.
5. Produce the same index for the same key.

## 3. Different Methods of Hashing

### A. Division Method

In this method, the key is divided by the size of the hash table, and the remainder is used as the hash address.

**Formula:**

h(k) = k % m

Where:
- k = Key
- m = Size of the hash table

**Example:**

Key = 123

Table size = 10

h(123) = 123 % 10 = 3

Therefore, the hash index is 3.

**Advantages:**
- Simple to understand.
- Easy to implement.
- Fast computation.

**Disadvantage:**
- Poor choice of table size may lead to more collisions.

### B. Mid-Square Method

In this method, the given key is squared, and the middle digit or digits are extracted to obtain the hash address.

**Steps:**

1. Square the given key.
2. Extract the middle digit or digits.
3. Use the extracted value as the hash address, ensuring it is within the table range.

**Example:**

Key = 44

Step 1: Square the key.

44 × 44 = 1936

Step 2: Extract the middle two digits.

1936 → 93

Step 3: Hash address = 93.

For a table size of 100, the hash index is 93.

**Advantages:**
- Uses different parts of the key.
- Can provide better distribution for certain key sets.

**Disadvantage:**
- Requires multiplication and digit extraction.

### C. Folding Method

In this method, the key is divided into smaller parts, and the parts are added together to generate the hash address.

**Steps:**

1. Divide the key into equal-sized groups.
2. Add all the groups.
3. Apply modulo with the table size if necessary.

**Example:**

Key = 123456789

Step 1: Divide into groups.

123, 456, 789

Step 2: Add the groups.

123 + 456 + 789 = 1368

Step 3: Assume table size = 100.

1368 % 100 = 68

Therefore, hash index = 68.

**Advantages:**
- Simple calculation.
- Useful for large numerical keys.

**Disadvantage:**
- Different keys may produce the same sum.

### D. Digit Extraction Method

In this method, selected digits from a key are extracted and combined to generate a hash address.

**Steps:**

1. Select specific digit positions.
2. Extract the selected digits.
3. Use the extracted number as the hash address, applying modulo if necessary.

**Example:**

Key = 987654

Select the 2nd, 4th and 6th digits from the left.

Extracted digits = 864

For a table size of 100:

864 % 100 = 64

Therefore, hash index = 64.

**Advantages:**
- Simple to implement.
- Useful when certain digit positions provide good distribution.

**Disadvantage:**
- Poor digit selection may cause collisions.

### E. Multiplication Method

In this method, the key is multiplied by a constant fraction between 0 and 1. The fractional part is used to calculate the hash address.

**Formula:**

h(k) = floor(m × (kA mod 1))

Where:
- k = Key
- m = Hash table size
- A = Constant fraction between 0 and 1
- floor = Greatest integer less than or equal to the value

**Example:**

Let:

k = 25

m = 10

A = 0.6

Step 1:

k × A = 25 × 0.6 = 15

Step 2: Extract fractional part.

Fractional part = 0

Step 3:

h(25) = floor(10 × 0) = 0

Therefore, hash index = 0.

**Advantages:**
- Can provide good distribution.
- Does not depend heavily on choosing a prime table size.

**Disadvantage:**
- Requires fractional arithmetic.

## 4. Comparison of Hashing Methods

| Method | Main Principle |
|---|---|
| Division | Remainder after division |
| Mid-Square | Extract middle digits of squared key |
| Folding | Divide key into parts and add |
| Digit Extraction | Select specific digits |
| Multiplication | Multiply key by a constant fraction |

## 5. Collision in Hashing

A collision occurs when two or more different keys generate the same hash table index.

**Example:**

Using the Division Method:

h(k) = k % 10

For key 25:

h(25) = 25 % 10 = 5

For key 35:

h(35) = 35 % 10 = 5

Both keys map to index 5.

This situation is called a collision.

## 6. Collision Resolution Techniques

Collisions can be handled using the following techniques:

1. Open Hashing (Separate Chaining)
2. Closed Hashing (Open Addressing)
   - Linear Probing
   - Quadratic Probing
   - Double Hashing

These methods are used to store multiple keys even when collisions occur.

## 7. Important Exam Points

1. A hash function converts a key into a hash table index.
2. Division method uses the remainder.
3. Mid-Square method extracts middle digits after squaring the key.
4. Folding method divides the key into groups and adds them.
5. Digit Extraction selects particular digits from the key.
6. Multiplication method uses a constant fraction.
7. Collision occurs when different keys generate the same index.
8. A good hash function should distribute keys uniformly.

## 8. Applications of Hash Functions

- Database indexing.
- Password hashing.
- Compiler symbol tables.
- Dictionaries and lookup systems.
- Caching.
- Duplicate detection.

**Conclusion:** Hash functions are used to calculate the storage location of keys in a hash table. Different hashing methods help distribute keys efficiently and reduce collisions.