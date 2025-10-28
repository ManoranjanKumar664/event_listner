/*
#include <fstream>
#include <iostream>

using namespace std;

int main() {
    fstream file("example.txt", ios::in | ios::out | ios::app);

    if (!file.is_open()) {
        cout << "Failed to open file." << endl;
        return 1;
    }

    file << "Hello, world!" << endl;

    string line;
    while (getline(file, line)) {
        cout << line << endl;
    }

    file.close();

    return 0;
}
*/

#include<iostream>
#include<fstream>
using namespace std;

int main()
{
    fstream ob1("project02.txt", ios::out);
    if (!ob1.is_open()) 
    {
         cout << "Failed to open file." << endl;
         return 1;
    }
     ob1<<"hello";
     ob1.close();
    char a;
    fstream ob2("project02.txt", ios::in);
    while(!ob2.eof())
    {
        a=ob2.get();
        cout<<a;
    }
    ob2.close();
    return 0;
}