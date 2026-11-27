
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    string name;
    int id;
    float grade;

    cout << "Enter Full Name: ";
    getline(cin, name);

    cout << "Enter ID: ";
    cin >> id;

    cout << "Enter Grade: ";
    cin >> grade;

    ofstream myfile("Student.txt");

    if (myfile.is_open())
    {
        myfile << "Name: " << name << endl;
        myfile << "ID: " << id << endl;
        myfile << "Grade: " << grade << endl;

        myfile.close();

        cout << "File created successfully";
    }
    else
    {
        cout << "Error";
    }

    return 0;
}
