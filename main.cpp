#include "temp.cpp"
#include <iostream>
using namespace std;
int main()
{
    char choice;

    cout << "1. Login" << endl;
    cout << "2. Sign Up" << endl;
    cout << "3. Forget Password" << endl;
    cout << "4. Exit" << endl;

    while (true)
    {
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice)
        {
        case '1':
            obj.login();
            break;

        case '2':
            obj.signup();
            break;

        case '3':
            obj.forget();
            break;

        case '4':
            return 0;

        default:
            cout << "Invalid choice" << endl;
        }
    }

    return 0;
}

