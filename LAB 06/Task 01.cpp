#include <iostream>
#include <string>
using namespace std;

int main()
{
    int age;
    string nationality;

    cout << "Enter your age: ";
    cin >> age;

    cout << "Enter your nationality: ";
    cin >> nationality;

    if (age >= 18 && nationality == "pakistani")
    {
        cout << "Eligible to Vote";
    }
    else
    {
        cout << "Not Eligible to Vote";
    }

    return 0;
}
