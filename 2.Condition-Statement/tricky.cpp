#include <iostream>
using namespace std;
int main() {

// ---------------------------------------------------------------
// Q1
// int a = 10, b = 20;
// if (a = b)
//     cout << "Equal";
// else
//     cout << "Not Equal";
// -----------------------------------------------------------------
// Q2
// int x = 5;
// if (x > 2)
//     if (x < 10)
//         cout << "Inside";
//     else
//         cout << "Outside";
// ---------------------------------------------------------------------
// Q3
// int n = 0;
// if (n++)
//     cout << "Yes";
// else if (++n)
//     cout << "Maybe";
// else
//     cout << "No";
// -----------------------------------------------------------------------
    
// Q4
// int a = 3, b = 2, c = 1;
// if (a > b > c)
//     cout << "True";
// else
//     cout << "False";

// Explanation for Q4:
// 1️⃣ a > b → 3 > 2 → ✅ true
// In C++, true is 1.

// 2️⃣ Now we have → 1 > c → 1 > 1 ❌ → false

// ✅ Therefore, final result = false
// ---------------------------------------------------------------

// Q5
// int x = 1;
// if (x-- && ++x)
//     cout << "A";
// else
//     cout << "B";

// X-- = 1 (true) , then X becomes 0
// ++X = 1(true)
// Output A

// int x = 10, y = 20, z;
// z = (x > y) ? x : y;
// cout << z;

// Explanation for Q5:
// 1️⃣ (x > y) → (10 > 20) → ❌ false
// 2️⃣ Therefore, z = y → z = 20
// ---------------------------------------------------------------

// Q6 :

// int a = 5, b = 10;
// a > b ? cout << a - b : cout << b - a;
// Explanation for Q6
// 1️⃣ a > b → 5 > 10 → ❌ false
// 2️⃣ Therefore, output = b - a → 10 - 5 = 5

// -----------------------------------------------------------------
// Q7
// int a = 1, b = 0, c = 3;
// if (a && b || c)
//     cout << "True";
// else
//     cout << "False";
// Explanation for Q7:
// 1️⃣ a && b → 1 && 0 → ❌ false
// 2️⃣ false || c → false || 3 → ✅ true

// --------------------------------------------------------------------
// Q8
int x = 0, y = 1;
if (x++ || y++)
    cout << x << " " << y;
else
    cout << y << " " << x;
// Explanation for Q8:
// 1️⃣ x++ → 0 (false), then x becomes 1
// 2️⃣ y++ → 1 (true), then y becomes 2
// ------------------------------------------------------------------

// Q9

int a = 0, b = 5, c = -5;
if (a && b++ && ++c)
    cout << a << b << c;
else
    cout << c << b << a;
  
// Explanation for Q9:
// 1️⃣ a → 0 (false)
// 2️⃣ Therefore, output = c b a → -5 5 0

// ------------------------------------------------------------------------
// Q10
int a = 2, b = 3, c = 4;
cout << ((a > b) ? ((b > c) ? b : c) : ((a > c) ? a : c));

// Explanation for Q10:
// 1️⃣ (a > b) → (2 > 3) → ❌ false
// 2️⃣ Therefore, we evaluate ((a > c) ? a : c)
// 3️⃣ (a > c) → (2 > 4) → ❌ false
// 4️⃣ Therefore, output = c → 4

return 0;
}