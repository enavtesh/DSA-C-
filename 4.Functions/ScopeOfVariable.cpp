 /*  
scope of variable in C++

Three things you need to know about scope of variable
1)what is scope of variable : jha pr bhi prgram execute hota hai vaha pr variable accessible hota hai
2)inside the fuction where it is declared : Local Variable
3)same function mein kabhi bhi '2' variable same name k nhi askte lakin different function mein same name k variable askte hain


🔍 Important Point: Scope Rule

Location	Variable Name	    Scope
main()      	a	            main block
Function	    a	            function block

✔ Compiler separates them using scope : it means same name k variable different function mein askte hain

⚠️ Common Student Misunderstanding

❌ “Same name means same variable”
✅ Wrong

✔ Same name ≠ same memory
✔ Scope decides identity

 */


// //---------------------------------1️⃣ Local scope---------------------------------
// //  📌 Definition
// // A local variable is declared inside a function and can be used only within that function.

// // 🔹 Key Points
// //


// ✔ Exists only inside the function
// // ✔ Destroyed when function ends
// // ❌ Cannot be used outside

// # include<iostream>
// using namespace std ; 
// voide show(){
//     int x=10 ;
//     cout<<x;
// }
// int main(){

//     show();
// }

// //------------------------------------- 2️⃣ Global Variable Scope---------------------------------
// // 📌 Definition
// /*✔ Accessible in all functions
// ✔ Lifetime = whole program
// ❌ Risk of unwanted changes
// A global variable is declared outside all functions and can be used anywhere in the program.

// */
 
// # include<iostream>
// using namespace std ; 

// int g =10;

// void show(){
//     cout<<g;
// }
// int main(){
//     cout<<g;
// }

// //----------------------------------------- 3️⃣ Block Scope---------------------------------
// // 📌 Definition

// // Variables declared inside { } (block) are accessible only inside that block.

// // 🧪 Example
// #include<iostream>
// using namespace std;

// int main() {
//     if(true) {
//         int x = 20;  // block scope
//         cout << x;
//     }
//     // cout << x; ❌ error
// }

// // 🔹 Used In

// // if

// // for

// // while

// // { }



// //--------------------- 4️⃣ Function Parameter Scope---------------------------------
// // 📌 Definition

// // Function parameters are local to that function only.

// // 🧪 Example
// #include<iostream>
// using namespace std;

// void add(int a, int b) {   // parameters
//     cout << a + b;
// }

// int main() {
//     add(5, 3);
// }


// // ✔ a and b exist only inside add()
// // ❌ Not accessible in main()


// // ---------------------------------5️⃣ Static Variable Scope---------------------------------
// // 📌 Definition
// // A static variable keeps its value between function calls, but its scope remains local.

// // 🧪 Example
// #include<iostream>
// using namespace std;

// void count() {
//     static int c = 0;
//     c++;
//     cout << c << endl;
// }

// int main() {
//     count();  // 1
//     count();  // 2
//     count();  // 3
// }

// // 🔹 Key Points

// // ✔ Scope = local
// // ✔ Lifetime = entire program
// // ✔ Memory not destroyed after function call


// //------------------------ 6️⃣ Class Scope (Basic Idea)------------------------
// // 📌 Definition

// // Variables declared inside a class are accessible using object or class name.

// // 🧪 Example
// class Test {
// public:
//     int x;   // class scope
// };

// int main() {
//     Test t;
//     t.x = 10;
// }
// // ✔ Used in OOP


// //------------------------------ ⚠ Variable Shadowing (Important Concept)----------------

// // 📌 Definition
// // When a local variable has the same name as a global variable, the local one is used.

// // 🧪 Example
// #include<iostream>
// using namespace std;

// int x = 10;

// int main() {
//     int x = 5;
//     cout << x;     // 5 (local)
//     cout << ::x;   // 10 (global)
// }


// // 🔑 :: → scope resolution operator



// // 

// #include<iostream>
// using namespace std ;

// int g=1;

// void show(int a){
//     cout<<a;
//     cout<<g;
// }
// int main(){
//     show(4);
//     cout<<g;
//     return 0;
// }

# include<iostream>
using namespace std ; 
int p = 10;

int main(){
int p = 2;
cout<<p;
cout<<::p;

return 0;

}