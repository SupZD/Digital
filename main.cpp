#include <iostream>
#include "User.h"
#include "Document.h"

using namespace std;

int main()
{
    User user;
    Document doc;

    int choice;

    while (true)
    {
        cout << "\n================================\n";
        cout << " DIGITAL LOCKER MANAGEMENT\n";
        cout << "================================\n";
        cout << "1. Register\n";
        cout << "2. Login\n";
        cout << "3. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            user.registerUser();
            break;

        case 2:
            if (user.login())
            {
                cout << "\nLogin Successful!\n";

                int dashboardChoice;

                do
                {
                    cout << "\n================================\n";
                    cout << " DIGITAL LOCKER DASHBOARD\n";
                    cout << "================================\n";
                    cout << "1. Add Document\n";
                    cout << "2. View Documents\n";
                    cout << "3. Logout\n";
                    cout << "Choice: ";

                    cin >> dashboardChoice;

                    switch (dashboardChoice)
                    {
                    case 1:
                        doc.addDocument();
                        break;

                    case 2:
                        doc.viewDocuments();
                        break;

                    case 3:
                        cout << "\nLogged Out.\n";
                        break;

                    default:
                        cout << "\nInvalid Choice.\n";
                    }

                } while (dashboardChoice != 3);
            }
            else
            {
                cout << "\nInvalid Username or Password!\n";
            }
            break;

        case 3:
            cout << "\nThank You!\n";
            return 0;

        default:
            cout << "\nInvalid Choice.\n";
        }
    }
}