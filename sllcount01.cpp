#include<iostream>
using namespace std;
void add(int a);
int count();
struct  node
{
    int data;
    node *next;
};
node *start=0;

int main()
{
    add(50);
    add(40);
    add(30);
    add(300);
    int a=count();
    cout<<"no of elements:"<<a;
    return 0;
}

void add(int a)
{
    node *p=new node;
    p->data=a;
    p->next=0;
    if(start==0)
    {
        start=p;
    }
    else
    {
        node *temp=start;
        while(temp->next!=0)
        {
            temp=temp->next;
        }
        temp->next=p;
    }
}

int count()
{
    int c=0;
    if(start==0)
    {
        return c;
    }
    else
    {
        node *temp=start;
        while(temp!=0)
        {
            c++;
            temp=temp->next;
        }
        return c;
    }
}