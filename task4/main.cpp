

#include <iostream>
#include <fstream>
#include <string>
#include <vector>
using namespace std;

struct Person
{
    string name;
    int age;
};

int main()
{
    int n;
    Person p;

    // Step 1: Save persons in file
    ofstream file("persons.txt");

    cout << "Enter number of persons: ";
    cin >> n;

    cin.ignore();

    for (int i = 0; i < n; i++)
    {
        cout << "Enter name: ";
        getline(cin, p.name);

        cout << "Enter age: ";
        cin >> p.age;
        cin.ignore();

        file << p.name << endl;
        file << p.age << endl;
    }

    file.close();

    // Step 2: Load data into vector
    ifstream inFile("persons.txt");

    vector<Person> persons;

    while (getline(inFile, p.name))
    {
        inFile >> p.age;
        inFile.ignore();

        persons.push_back(p);
    }

    inFile.close();

    // Find youngest and oldest
    int minAge = persons[0].age;
    int maxAge = persons[0].age;

    for (int i = 0; i < persons.size(); i++)
    {
        if (persons[i].age < minAge)
            minAge = persons[i].age;

        if (persons[i].age > maxAge)
            maxAge = persons[i].age;
    }

    // Save results in results file
    ofstream result("results.txt");

    result << "Youngest Persons:" << endl;

    for (int i = 0; i < persons.size(); i++)
    {
        if (persons[i].age == minAge)
            result << persons[i].name << " "
                   << persons[i].age << endl;
    }

    result << "Oldest Persons:" << endl;

    for (int i = 0; i < persons.size(); i++)
    {
        if (persons[i].age == maxAge)
            result << persons[i].name << " "
                   << persons[i].age << endl;
    }

    result.close();

    cout << "Results saved successfully!";

    return 0;
}
