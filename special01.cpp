#include<iostream>
#include<fstream>
using namespace std;
void add(int a);
int count();
void inpos(int a, int b);
void show();
void instart(int a);
void delstart();
void delend();
void delpos(int a);

struct node
{
    int data;
    node *next;
};
node *start=0;

int main()
{
    add(50);
    add(30);
    add(60);
    add(94);
    add(399);
    show();
    //cout<<count();
    inpos(40,3);
    show();
    instart(11);
    show();
    delstart();
    show();
    delend();
    show();
    delend();
    show();
    delpos(2);
    show();
    ofstream mano;
    mano.open("C:\\Users\\HP\\Desktop\\capvalue_01.txt");
    mano<<count();
    mano.close();
    return 0;
}

void add(int x)
{
    node *p=new node;
    p->data=x;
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

void inpos(int x, int pos)
{
    node *p=new node;
    p->data=x;
    p->next=0;
    if(pos==0||pos>count())
    {
        cout<<"invalid position"<<endl;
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

void show()
{
    if(start==0)
    {
        cout<<"list is empty";
    }
    else
    {
        node *temp=start;
        cout<<"elements are:"<<endl;
        while(temp->next!=0)
        {
            cout<<temp->data<<"  ";
            temp=temp->next;
        }
        cout<<temp->data<<endl;
    }
}

void instart(int x)
{
    node *p=new node;
    p->data=x;
    p->next=0;
    if(start==0)
    {
        start=p;
    }
    else
    {
        p->next=start;
        start=p;
    }
}

void delstart()
{
    if(start==0)
    {
        cout<<"list is empty";
    }
    else
    {
        node *temp=start;
        start=temp->next;
        delete(temp); //delete keyword release the memory area.
    }
}

void delend()
{
    if(start==0)
    {
        cout<<"list is empty. Nothing to delete"<<endl;
    }
    else
    {
        node *temp=start;
        node *prevnode=0;
        while(temp->next!=0)
        {
            prevnode=temp;
            temp=temp->next;
        }
        prevnode->next=0;
        delete(temp);
    }
}
void delpos(int pos)
{
    if(pos==0||pos>count())
    {
        cout<<"invalid position"<<endl;
    }
    else
    {

    }
}