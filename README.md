# 🌳 Binary Tree Traversals using Array (C++)

## 📌 Description

This program demonstrates **Binary Tree Traversals** using an **array-based representation** of a tree.
It performs:

* ✅ Preorder Traversal
* ✅ Inorder Traversal
* ✅ Postorder Traversal

The tree is stored in an array, where:

* Index `1` represents the root
* Left child → `2 * index`
* Right child → `2 * index + 1`

---

## 🧠 Concepts Used

* Array-based Binary Tree
* Recursion
* Tree Traversals:

  * Preorder (Root → Left → Right)
  * Inorder (Left → Root → Right)
  * Postorder (Left → Right → Root)

---

## 🌲 Tree Representation

The array used:

```id="s6r0gq"
char tree[] = {'\0','D', 'A', 'F', 'E', 'B', 'R', 'T', 'G', 'Q', '\0', '\0', 'V', '\0', 'J', 'L'};
```

Represents the tree:

```id="9a4q6o"
              D
           /     \
          A       F
        /   \   /   \
       E     B R     T
      / \         \   / \
     G   Q         V J   L
```

> `'\0'` indicates that no node exists at that position.

---

## ⚙️ Functions Overview

### 1. Get Left Child

```cpp id="xk0r3f"
int get_left_child(int index)
```

* Returns index of left child if exists
* Formula: `2 * index`

---

### 2. Get Right Child

```cpp id="v3y5tb"
int get_right_child(int index)
```

* Returns index of right child if exists
* Formula: `2 * index + 1`

---

### 3. Preorder Traversal

```cpp id="m0l2c8"
void preorder(int index)
```

* Visits nodes in order:

  ```
  Root → Left → Right
  ```

---

### 4. Inorder Traversal

```cpp id="0o7y4m"
void inorder(int index)
```

* Visits nodes in order:

  ```
  Left → Root → Right
  ```

---

### 5. Postorder Traversal

```cpp id="o9c7k1"
void postorder(int index)
```

* Visits nodes in order:

  ```
  Left → Right → Root
  ```

---

## ▶️ Sample Output

```id="t5x3p2"
Preorder:
D A E G Q B F R V T J L 

Postorder:
G Q E B A V R J L T F D 

Inorder:
G E Q A B D R V F J T L
```

---

## 🚀 How to Run

### 🔧 Compile

```bash id="m1z8kq"
g++ tree_array.cpp -o tree
```

### ▶️ Run

```bash id="c4v9ws"
./tree
```

---

## ⚠️ Notes

* Index `0` is unused (`'\0'`) to simplify parent-child calculations.
* The tree is treated as a **complete binary tree structure**, even if some nodes are missing.
* Recursion is used for traversal.

---

## 📚 File Structure

```id="f7b2qd"
tree_array.cpp   → Source code
README.md        → Documentation

