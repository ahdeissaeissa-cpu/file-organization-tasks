

#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    char name[20];
    int id;
    float grade;
    char choice;

    ofstream file("students.txt");

    do
    {
        cout << "Enter student name: ";
        cin.getline(name, 20);

        cout << "Enter student ID: ";
        cin >> id;

        cout << "Enter student grade: ";
        cin >> grade;

        file << name << "," << id << ","
             << grade << "$";

        cout << "\nDo you want to add more records? (y/n): ";
        cin >> choice;
        cin.ignore();

    } while (choice == 'y');

    file.close();

    cout << "Records saved successfully!";

    return 0;
}
