#ifndef USER_H
#define USER_H

#include <iostream>
#include <fstream>
using namespace std;

class User
{
private:
    string username;
    string password;

public:
    void registerUser()
    {
        cout << "\nEnter Username: ";
        cin >> username;

        cout << "Enter Password: ";
        cin >> password;

        ofstream file("users.txt", ios::app);

        file << username << " "
             << password << endl;

        file.close();

        cout << "\nRegistration Successful!\n";
    }

    bool login()
    {
        string u, p;
        string fileUser, filePass;

        cout << "\nUsername: ";
        cin >> u;

        cout << "Password: ";
        cin >> p;

        ifstream file("users.txt");

        while (file >> fileUser >> filePass)
        {
            if (u == fileUser && p == filePass)
            {
                file.close();
                return true;
            }
        }

        file.close();
        return false;
    }
};

#endif