#ifndef DOCUMENT_H
#define DOCUMENT_H

#include <iostream>
#include <fstream>
using namespace std;

class Document
{
private:
    string name;
    string type;
    string date;

public:
    void addDocument()
    {
        cout << "\nDocument Name: ";
        cin.ignore();
        getline(cin, name);

        cout << "Document Type: ";
        getline(cin, type);

        cout << "Upload Date: ";
        getline(cin, date);

        ofstream file("documents.txt", ios::app);

        file << name << "|"
             << type << "|"
             << date << endl;

        file.close();

        cout << "\nDocument Added Successfully!\n";
    }

    void viewDocuments()
    {
        ifstream file("documents.txt");

        string line;

        cout << "\n===== STORED DOCUMENTS =====\n";

        while (getline(file, line))
        {
            cout << line << endl;
        }

        file.close();
    }
};

#endif