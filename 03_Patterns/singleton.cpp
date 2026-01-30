#include <iostream>
using namespace std;

class Singleton
{
private:
    static Singleton *instance;
    Singleton() {} // private constructor
public:
    static Singleton *getInstance()
    {
        if (!instance)
            instance = new Singleton();
        return instance;
    }
    void show() { cout << "Singleton Instance\n"; }
};

Singleton *Singleton::instance = nullptr;

int main()
{
    Singleton *s1 = Singleton::getInstance();
    Singleton *s2 = Singleton::getInstance();
    s1->show();

    cout << (s1 == s2) << endl; // true, same instance

    return 0;
}
