#include <iostream>
using namespace std;

int add(int a, int b)
{
    return a + b;
}
double add(double a, double b)
{
    return a + b;
}
int add(int a, int b, int c)
{
    return a + b + c;
}

int main()
{
    cout << add(2, 3);     // calls add(int, int)      → 5
    cout << add(1.5, 2.5); // calls add(double, double)→ 4.0
    cout << add(1, 2, 3);  // calls add(int, int, int) → 6
}