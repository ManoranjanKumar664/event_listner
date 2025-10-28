#include<iostream>
using namespace std;
void take(int a);
void show();
void insertbeg(int a);
struct node
{
    int value;
    node *next;
};
node *start=0;
node *last=0;

int main()
{
    take(50);
    insertbeg(100);
    show();
    return 0;
}

void take(int x)
{
  node *p=new node;
  p->value=x;
  p->next=0;
  if(start==0)
  {
    start=p;
    last=p;
  }
  else
  {
    node *temp=start;
    while(temp->next!=0)
    {
        temp=temp->next;
    }
    temp->next=p;
    last=p;
  }
}

void show()
{
    if(start==0)
    {
        cout<<"list is empty";
    }
    else
    {
        node *temp=start;
        while(temp->next!=0)
        {
            cout<<temp->value<<endl;
            temp=temp->next;
        }
        cout<<temp->value<<endl;
    }
}

void insertbeg(int a)
{
    node *p=new node;
    p->value=a;
    p->next=0;
    if(start==0)
    {
        start=p;
        last=p;
    }
    else
    {
        p->next=start;
        start=p;
    }
}