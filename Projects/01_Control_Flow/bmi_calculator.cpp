#include <iostream>
using namespace std;

int main()
{

    float weight, height, bmi;

    cout << "Enter weight (kg): ";
    cin >> weight;

    cout << "Enter height (meters): ";
    cin >> height;

    bmi = weight / (height * height);

    cout << "Your BMI: " << bmi << endl;

    if (bmi < 18.5)
        cout << "Category: Underweight";
    else if (bmi < 25)
        cout << "Category: Normal Weight";
    else if (bmi < 30)
        cout << "Category: Overweight";
    else
        cout << "Category: Obese";

    return 0;
}