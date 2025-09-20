#include <iostream>
#include <cstdlib> // random int
using namespace std;

string generateRandomPassword(int length)
{
    // string characters = "qwertyuiopasdfghjklzxcvbnm1234567890QWERTYUIOPLKJHGFDSAZXCVBNM!@#$%^&*(){}[];:_-+=/?><|";
    string characters = "qwertyuiopasdfghjklzxcvbnm1234567890QWERTYUIOPLKJHGFDSAZXCVBNM";
    string password;

    for (int i = 0; i < length; i++)
    {
        password += characters[rand() % characters.size()];
    }
    return password;
}

int main()
{
    int length, exit;
    cout << "Enter code (1 for start and 0 for exit): ";
    cin >> exit;

    while (exit != 0)
    {
        if (exit == 1)
        {
            cout << "Enter the length of password: ";
            cin >> length;

            string pass = generateRandomPassword(length);
            cout << "Your Password is: " << pass << endl;
        }
        else
        {
            cout << "You entered wrong code!" << endl;
        }

        cout << "Enter code (1 for start and 0 for exit): ";
        cin >> exit;
    }
    return 0;
}