#include <iostream>
// using namespace std;

int main()
{
    int age;
    int x, y;

    // cout << "Enter your age: ";
    // cin >> age;

    // cout << "You are " << age << " years old." << endl;

    std::cout << "Enter two numbers: ";
    std::cin >> x >> y;

    std::cout << "Sum = " << x + y << ", Product = " << x * y << std::endl;

    return 0;
}