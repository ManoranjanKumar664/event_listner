#include<iostream>
#include<fstream>
using namespace std;

int main()
{
    char a;
   ofstream mano;
   mano.open("myname01.txt", ios::out|ios::binary);
   mano<<"you are my little brother..";
   mano.close();
   ifstream mano2;
   mano2.open("myname01.txt");
   while(!mano2.eof())
   {
    a=mano2.get();
    cout<<a;
   }
   cout<<endl;
   ifstream mano3;
   mano3.open("myname01.txt");
   while(!mano3.eof())
   {
    char a=mano3.get();
    cout<<a;
   }
   mano2.close();
   return 0;
}