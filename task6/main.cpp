#include <iostream>
#include <fstream>
#include <cstdio>
using namespace std;

int main()
{
    int grade;
    int deleteGrade;
    int count = 0;

    // Step 1: Create file and write five grades
    ofstream outFile("grades.txt");

    if (!outFile)
    {
        cout << "Error creating file!" << endl;
        return 1;
    }

    cout << "Enter five integer grades:" << endl;

    for (int i = 0; i < 5; i++)
    {
        cin >> grade;
        outFile << grade << endl;
    }

    outFile.close();

    cout << "\nGrades saved successfully!" << endl;

    // Step 2: Read and print grades
    ifstream inFile("grades.txt");

    if (!inFile)
    {
        cout << "Error opening file!" << endl;
        return 1;
    }

    cout << "\nGrades before deletion:" << endl;

    while (inFile >> grade)
    {
        cout << grade << " ";
    }

    inFile.close();

    // Step 3: Ask user for grade to delete
    cout << "\n\nEnter the grade you want to delete: ";
    cin >> deleteGrade;

    ifstream readFile("grades.txt");
    ofstream tempFile("temp.txt");

    if (!readFile || !tempFile)
    {
        cout << "Error opening files!" << endl;
        return 1;
    }

    while (readFile >> grade)
    {
        if (grade != deleteGrade)
        {
            tempFile << grade << endl;
        }
        else
        {
            count++;
        }
    }

    readFile.close();
    tempFile.close();

    // Step 4: Replace original file
    if (count > 0)
    {
        remove("grades.txt");

        if (rename("temp.txt", "grades.txt") == 0)
        {
            cout << "\nGrade deleted successfully!" << endl;
        }
        else
        {
            cout << "\nError replacing file!" << endl;
            return 1;
        }
    }
    else
    {
        remove("temp.txt");
        cout << "\nGrade not found!" << endl;
    }

    // Print grades after deletion
    ifstream finalFile("grades.txt");

    cout << "\nGrades after deletion:" << endl;

    while (finalFile >> grade)
    {
        cout << grade << " ";
    }

    finalFile.close();

    return 0;
}
