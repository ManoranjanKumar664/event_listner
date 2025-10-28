#include<iostream>
using namespace std;
//template <class b> int fun1(a x, a y);

template <class a,class b> int fun1(a value1, b value2)
{
    if(value1>value2)
    {
        return value1;
    }
    else
    {
        return value2;
    }
}

int main()
{
 cout<<fun1(50, 30.5);
 return 0;
}