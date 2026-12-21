

// 🧪 Example
#include<iostream>
using namespace std;

void add(int a, int b) {   // formal parameters
    cout << a + b;
}
int main() {
    int x = 5, y = 3;
    add(x, y);   // actual parameters
}

// -> x and y are actual parameters
// ->a , b are formal parameter





// 5️⃣ Actual & Formal Parameters in Call by Value
void change(int x) {
    x = 10;
}
int main() {
    int a = 5;
    change(a);   // a → actual
}
// Actual: a = 5
// Formal: x = 5 (copy)


// ✔ Change does NOT affect actual parameter

// 6️⃣ Actual & Formal Parameters in Call by Reference
void change(int &x) {
    x = 10;
}
int main() {
    int a = 5;
    change(a);
 }
// Actual: a
// Formal: x → a


// ✔ Change affects actual parameter

// 7️⃣ Important Rules (Exam & Interview)

// ✔ Number of actual = number of formal parameters
// ✔ Order must match
// ✔ Data type must match
// ✔ Formal parameters are local variables