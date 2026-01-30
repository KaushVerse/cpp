#include <iostream>
using namespace std;

struct Teacher
{

    // properties
    string name;
    int age;
    string subject;
    int experience;

    // methods
    void printDetails()
    {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Subject: " << subject << endl;
        cout << "Experience: " << experience << " years" << endl;
    }
};

class Student
{

public: // C++ me default access modifier private hota hai class ke andar to humko public likhna padta hai
    // properties
    string name;
    int age;
    string course;
    int year;

    // methods
    void printDetails()
    {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Course: " << course << endl;
        cout << "Year: " << year << endl;
    }
};

int main()
{
    Teacher t1;

    t1.name = "John Doe";
    t1.age = 35;
    t1.subject = "Mathematics";
    t1.experience = 10;

    t1.printDetails();

    Student s1;

    s1.name = "Jane Smith";
    s1.age = 20;
    s1.course = "Computer Science";
    s1.year = 2023;

    s1.printDetails();

    return 0;
}
