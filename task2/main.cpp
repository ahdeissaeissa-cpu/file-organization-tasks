
#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    string fruit;

    ifstream in("fruit.txt");

    while (getline(in, fruit))
    {
        cout << fruit << endl;
    }

    in.close();

    ofstream out("fruit.txt", ios::app);

    out << "Fresh Fruits";

    out.close();

    return 0;
}
