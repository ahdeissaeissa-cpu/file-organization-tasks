#include <iostream>
#include <string>
using namespace std;

int main()
{
    string names[4] = {
        "Hadeer Mahmoud",
        "Youssef Ali",
        "Ahmed Mostafa",
        "Esraa Ebrahim"
    };

    string temp;

    for (int i = 0; i < 4 - 1; i++)
    {
        for (int j = 0; j < 4 - i - 1; j++)
        {
            if (names[j] > names[j + 1])
            {
                temp = names[j];
                names[j] = names[j + 1];
                names[j + 1] = temp;
            }
        }
    }

    cout << "Names in Ascending Order:" << endl;

    for (int i = 0; i < 4; i++)
    {
        cout << names[i] << endl;
    }

    return 0;
}
