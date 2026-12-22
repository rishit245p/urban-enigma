#include <iostream>
#include <fstream>
#include <string>
#include "rps.cxx"
using namespace std;

class temp
{
    string username, email, password;
    string searchname, searchpass, searchemail;
    fstream file;

public:
    void login()
    {
        cout << "***** Login *****" << endl;

        cout << "Enter your Username: ";
        cin >> searchname;

        cout << "Enter your Password: ";
        cin >> searchpass;

        file.open("loginData.csv", ios::in);

        bool found = false;

        while (getline(file, username))
        {
            getline(file, email);
            getline(file, password);

            if (username == searchname)
            {
                found = true;

                if (password == searchpass)
                {
                    cout << "Login Successful!" << endl;
                    cout << "Username: " << username << endl;
                    cout << "Email: " << email << endl;
                    rps.play();
                }
                else
                {
                    cout << "Incorrect Password!" << endl;
                }

                break;
            }
        }

        if (!found)
        {
            cout << "Username is Incorrect!" << endl;
        }

        file.close();
    }

    void signup()
    {
        cout << "Enter your Username: ";
        cin >> username;

        cout << "Enter your Email: ";
        cin >> email;

        cout << "Enter your Password: ";
        cin >> password;

        file.open("loginData.csv", ios::out | ios::app);

        file << username << endl
             << email << endl
             << password << endl;

        file.close();

        cout << "Signup Successful!" << endl;
    }
    void forget()
    {
        cout << "Enter your Username: ";
        cin >> searchname;

        cout << "Enter your Email: ";
        cin >> searchemail;

        file.open("loginData.csv", ios::in);

        bool found = false;

        while (getline(file, username, '*'))
        {
            getline(file, email, '*');
            getline(file, password);

            if (username == searchname && email == searchemail)
            {
                cout << "Account Found!" << endl;
                cout << "Your Password is: " << password << endl;

                found = true;
                break;
            }
        }

        if (!found)
        {
            cout << "Account Not Found!" << endl;
        }

        file.close();
    }
} obj;
