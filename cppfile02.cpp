#include<iostream>
using namespace std;
void take(int a);
void show();
void insertpos(int a, int b);
int count();

struct node
{
    int data;
    node *next;
};
node *start=0;

int main()
{ 
    cout<<"elements are:"<<endl;
    take(50);
    take(300);
    take(40); 
    show();
    cout<<"no.:"<<count()<<endl;
    cout<<"new elements are:"<<endl;
    insertpos(30000,6);
    show();
    return 0;
}

void take(int a)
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

void show()
{
    if(start==0)
    {
        cout<<"list is empty"<<endl;
    }
    else
    {
        node *temp=start;
        while(temp->next!=0)
        {
            cout<<temp->data<<endl;
            temp=temp->next;
        }
        cout<<temp->data<<endl;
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

void insertpos(int a, int pos)
{
    node *p=new node;
    p->data=a;
    p->next=0;
    if(pos==0&&pos>count())
    {
        cout<<"Invalid position"<<endl;
    }
    else if(pos==1)
    {
        p->next=start;
        start=p;
    }
    else
    {
        int i=1;
        node *temp=start;
        while(i<pos-1)
        {
            temp=temp->next;
            i++;
        }
        p->next=temp->next;
        temp->next=p;
    }
}