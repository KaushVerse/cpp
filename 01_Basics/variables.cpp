#include <iostream>
using namespace std;

int main()
{
    string name = "Kaushik Mondal";
    int age = 21;
    float weight = 65.5f;
    // const int maxAge = 100;
    int maxAge;
    auto gpa = 8.9;

    cout << "Name: " << name << endl;
    cout << "Age: " << age << endl;
    cout << "Weight: " << weight << " kg" << endl;
    cout << "Max Age: " << maxAge << endl;
    cout << "GPA: " << gpa << endl;

    return 0;
}

// TODO: Variable
//  Ek container jisme data store kiya jata hai
//  Variable ka naam unique hona chahiye
//  Variable ko declare karne ke baad use karna padta hai
//  Variable ko use karne se pehle initialize karna padta hai
//  C++ me variable ke types hote hain jaise int, float, char, string, etc.

// TODO: Data Types
//  C++ me data types ka use hota hai variable ke type ko define karne ke liye
//  Jaise int, float, char, string, etc.
//  C++ me data types ke size aur range fixed hote hain

// TODO: Declaration
//  Variable ko declare karne ka matlab hai uska naam aur type define karna
//  Jaise int age; yaha age ek variable hai jiska type int hai
//  Declaration ke baad variable ko use nahi kar sakte jab tak usse initialize na kiya jaye

// TODO: Initialization
//  Variable ko initialize karne ka matlab hai usme value assign karna
//  Jaise int age = 21; yaha age variable ko 21 value assign ki gayi hai
//  Initialization ke baad variable ko use kar sakte hain
//  C++ me variable ko declare aur initialize ek hi line me bhi kar sakte hain

// TODO: Assignment
//  Variable ko value assign karne ka process assignment kehlata hai
//  Jaise age = 22; yaha age variable ko 22 value assign ki gayi hai
//  Assignment ke baad variable ki value change ho jati hai
//  C++ me assignment operator '=' ka use hota hai

// TODO: Scope
//  Variable ka scope define karta hai ki variable kis part of code me accessible hai
//  C++ me variable ka scope block ke andar hota hai
//  Jaise agar variable function ke andar declare kiya gaya hai to wo sirf us function ke andar accessible hoga
//  Global variables ko poore program me access kiya ja sakta hai

// TODO: Reassignment
//  Variable ko ek baar value assign karne ke baad uski value ko badla ja sakta hai
//  Jaise age = 22; yaha age variable ki value ko 22 se badal diya gaya hai
//  Reassignment ke baad variable ki purani value overwrite ho jati hai
//  C++ me variable ko kisi bhi time reassigned kiya ja sakta hai jab tak wo scope me hai

// TODO: Constants
//  Constants wo variables hote hain jinki value program ke execution ke dauran change nahi hoti
//  C++ me constants ko 'const' keyword se define kiya jata hai
//  Jaise const int maxAge = 100; yaha maxAge ek constant hai jiska value 100 hai aur change nahi ho sakta
//  Constants ka use program me fixed values ko store karne ke liye hota hai

// TODO: Type Inference
//  C++ me 'auto' keyword ka use type inference ke liye hota hai
//  Jaise auto gpa = 8.9; yaha gpa variable ka type compiler khud determine karega
//  Type inference se code ko concise aur readable banaya ja sakta hai
//  Lekin 'auto' ka use tabhi karna chahiye jab variable ka type clear ho

// TODO: Multiple Declarations
//  C++ me ek hi line me multiple variables ko declare aur initialize kiya ja sakta hai
//  Jaise int a = 1, b = 2, c = 3; yaha a, b aur c teen variables hain jinko ek hi line me declare aur initialize kiya gaya hai
//  Multiple declarations se code ko concise banaya ja sakta hai lekin readability ka dhyan rakhna chahiye

// TODO: Input using cin
//  C++ me user se input lene ke liye 'cin' ka use hota hai
//  Jaise int age; cin >> age; yaha user se age input liya jayega
//  'cin' operator ka use karke variable me value assign ki ja sakti hai
//  Input ke liye '>>' operator ka use hota hai

// TODO: Output using cout
//  C++ me output display karne ke liye 'cout' ka use hota hai
//  Jaise cout << "Hello, World!"; yaha "Hello, World!" output display hoga
//  'cout' operator ka use karke variable ki value ya message display kiya ja sakta hai
//  Output ke liye '<<' operator ka use hota hai

// TODO: Uninitialized Variables
//  C++ me agar variable ko initialize nahi kiya gaya hai to uski value undefined hoti hai
//  Jaise int age; yaha age variable ko initialize nahi kiya gaya hai to uski value random ho sakti hai
//  Uninitialized variables ka use karna galat hai kyunki isse unpredictable behavior ho sakta hai
//  Hamesha variable ko use karne se pehle initialize karna chahiye