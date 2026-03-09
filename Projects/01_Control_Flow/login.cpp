#include <iostream>
#include <string>
using namespace std;

int main()
{

    string username, password;

    string correctUser = "admin";
    string correctPass = "1234";

    cout << "Enter Username: ";
    cin >> username;

    cout << "Enter Password: ";
    cin >> password;

    if (username == correctUser)
    {

        if (password == correctPass)
        {
            cout << "Login Successful";
        }
        else
        {
            cout << "Incorrect Password";
        }
    }
    else
    {
        cout << "Username not found";
    }

    return 0;
}