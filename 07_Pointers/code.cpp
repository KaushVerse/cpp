#include <iostream>

using namespace std;

void changeA(int a)
{ // pass by value
    a = 20;
}

void changeB(int *ptr)
{ // pass by reference using pointers
    *ptr = 20;
}

void changeC(int &ali)
{ // using alias
    ali = 20;
}
int main()
{
    int a = 10;
    int b = 10;
    int c = 10;

    changeA(a);
    changeB(&b);
    changeC(c);

    cout << "Inside main fnx: " << a << endl;
    cout << "Inside main fnx: " << b << endl;
    cout << "Inside main fnx: " << c << endl;

    return 0;
}