#include<iostream>
#include<fstream>
using namespace std;

int main()
{
    char ch;
    int a;
    ifstream mano;
    mano.open("project01.txt");
    a=mano.tellg();
    cout<<a;
    mano>>ch;
    cout<<ch;
    return 0;
}