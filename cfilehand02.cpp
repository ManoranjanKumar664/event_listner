#include<fstream>
#include<iostream>
using namespace std;

int main()
{
    ofstream mano;
    char a;
    mano.open("C:\\Users\\HP\\Desktop\\myfile01.txt", ios::out|ios::binary);
    mano<<"manoranjan\nbaskey";
    mano.close();
    ifstream mano2;
    mano2.open("C:\\Users\\HP\\Desktop\\myfile01.txt");
    while(!mano2.eof())
    {
        a=mano2.get();
        cout<<a;
    }
    return 0;
}