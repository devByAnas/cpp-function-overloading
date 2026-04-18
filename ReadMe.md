# C++ Function Overloading — `add()` Example

A simple demonstration of **function overloading** in C++, where multiple functions share the same name but differ in parameter types or count.

---

## 📄 Source Code

```cpp
#include <iostream>
using namespace std;

int    add(int a, int b)          { return a + b; }
double add(double a, double b)    { return a + b; }
int    add(int a, int b, int c)   { return a + b + c; }

int main() {
    cout << add(2, 3);        // calls add(int, int)       → 5
    cout << add(1.5, 2.5);    // calls add(double, double) → 4.0
    cout << add(1, 2, 3);     // calls add(int, int, int)  → 6
}
```

---

## 🔧 Functions Overview

| Function Signature              | Parameters        | Return Type | Description                        |
|---------------------------------|-------------------|-------------|------------------------------------|
| `add(int a, int b)`             | Two integers      | `int`       | Adds two integer values            |
| `add(double a, double b)`       | Two doubles       | `double`    | Adds two floating-point values     |
| `add(int a, int b, int c)`      | Three integers    | `int`       | Adds three integer values          |

---

## ▶️ Expected Output

```
54.06
```

> Each `cout` prints immediately after the other with no separator, producing the output above.

| Call             | Overload Selected           | Result |
|------------------|-----------------------------|--------|
| `add(2, 3)`      | `add(int, int)`             | `5`    |
| `add(1.5, 2.5)`  | `add(double, double)`       | `4`  |
| `add(1, 2, 3)`   | `add(int, int, int)`        | `6`    |

---

## 🛠️ How to Compile & Run

**Using g++:**
```bash
g++ -o add_example main.cpp
./add_example
```

**Using clang++:**
```bash
clang++ -o add_example main.cpp
./add_example
```

> Requires a C++11 or later compiler.

---

## 💡 How Overload Resolution Works

The compiler selects the correct `add()` function **at compile time** based on the argument types:

1. `add(2, 3)` → both arguments are `int` → picks `add(int, int)`
2. `add(1.5, 2.5)` → both arguments are `double` → picks `add(double, double)`
3. `add(1, 2, 3)` → three `int` arguments → picks `add(int, int, int)`

No runtime overhead — the decision is made entirely by the compiler.

---

## 📌 Key Concepts

- **Function Overloading** allows multiple functions with the same name as long as their parameter lists differ in type, count, or order.
- **Return type alone** cannot distinguish overloads — the parameter signature must differ.
- Overloading improves code readability by letting callers use one intuitive function name regardless of input type.

---

## 👨‍💻 Author
> devByAnas
