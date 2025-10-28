#include<fstream>
#include<iostream>
using namespace std;

int main()
{
  ifstream mano;
  char a[15];
  int i=0;
  mano.open("C:\\Users\\HP\\Desktop\\myfile01.txt"); 
 // mano>>a;
  while(!mano.eof())
  {
    a[i]=mano.get();
    i++;
  } 
  cout<<a;
  mano.close();
  return 0;
}