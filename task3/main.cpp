

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    fstream file;

    // Open file for writing
    file.open("welcome.txt", ios::out);

    file << "Hello Everybody";

    file.close();

    // Open file for reading and writing
    file.open("welcome.txt", ios::in | ios::out);

    string text;
    getline(file, text);

    // Replace body with one
    int pos = text.find("body");
    if (pos != string::npos)
    {
        text.replace(pos, 4, "one");
    }

    // Write the new text in the same file
    file.clear();
    file.seekp(0);
    file << text;

    file.close();

    cout << text;

    return 0;
}
