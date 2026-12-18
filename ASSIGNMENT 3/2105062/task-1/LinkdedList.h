#ifndef LINKDEDLIST_H_INCLUDED
#define LINKDEDLIST_H_INCLUDED
#include<iostream>
using namespace std;
template<typename T>
class Node
{
public:
    T val;
    Node<T>* next;
    Node(T val)
    {
        this->val=val;
        this->next=NULL;
    }
};
template<typename T>
class List
{
    Node<T>* head;
    Node<T>* tail;
    int len=0;
    int curPos;
    void Insert_At_End(T a)
    {
        Node<T>* newNode=new Node<T>(a);
        if(head==nullptr)
        {
            head=newNode;
            tail=newNode;
        }
        else
        {

            tail->next=newNode;
            tail=newNode;
        }
        len++;
    }
public:
    List()
    {
        head=NULL;
        tail=NULL;
        curPos=0;
    }
    ~List()
    {
        while(head)
        {
            Node<T>* tmp=head;
            head=head->next;
            delete tmp;
        }
    }
    void init()
    {
        int i,k;
        cout<<"Enter the number of elements "<<endl;
        cin>>k;
        cout<<"Enter the elements  "<<endl;
        i=0;
        while(i<k)
        {
            T a;
            cin>>a;
            Insert_At_End(a);
            i++;
        }
    }
    int length()
    {
        return len;
    }
    void Insert(T a)
    {
        /*

        if(curPos==0)
        {
            newNode->next= head;
            head=newNode;
            tail = newnode;
        }
        else if(curPos==len)
        {
            tail->next=newNode;
            tail=newNode;
        }
        else
        {
            Node<T>* tmp=head;
            for(int i=0; i<curPos-1; i++)
            {
                tmp=tmp->next;
            }
            newNode->next=tmp->next;
            tmp->next=newNode;
        }
        len++;*/
        Node<T>* newNode=new Node<T>(a);
        if(head == nullptr)
        {
            head = newNode;
            tail = newNode;
            len++;

        }
        else
        {
            tail->next=newNode;
            tail = tail->next;
            len++;
        }
    }
    T Remove()
    {
        /*
        Node<T>* tmp=head;
        if(curPos==0)
        {
            T a=head->val;
            head=head->next;
            delete tmp;
            len--;
            return a;
        }
        else if(curPos==len-1)
        {
            cout<<"hello"<<endl;
            Node<T>* temp = head;
            while(temp->next!= NULL)
            {
                cout<<"hey"<<endl;
                temp = temp->next;
            }

            T a=temp->val;
            temp = NULL;
            len--;
            return a;
        }
        else if(curPos<length())
        {
            for(int i=0; i<curPos-1; i++)
            {
                tmp=tmp->next;
            }
            Node<T>* deleteNode=tmp->next;
            T a=deleteNode->val;
            tmp->next=tmp->next->next;
            delete deleteNode;
            len--;
            return a;
        }
        */
        T a = head->val;
        Node<T>* tmp=head;
        head= head->next;
        delete tmp;
        len--;
        return a;

    }
    void moveToStart()
    {
        curPos=0;
    }
    void moveToEnd()
    {
        curPos=len-1;
    }
    void prev()
    {
        if(curPos>0)
            curPos--;
    }
    void next()
    {
        if(curPos<length())
            curPos++;
    }
    void moveToPos(int pos)
    {
        if(pos>=0&&pos<=length())
            curPos=pos;
    }
    T getValue()
    {
        /*
        if(curPos==0)
        {
            return head->val;
        }
        else if(curPos==len-1)
        {
            return tail->val;
        }
        else
        {
            Node<T>* tmp=head;
            for(int i=0; i<curPos-1; i++)
            {
                if(tmp->next)
                    tmp=tmp->next;
            }
            return tmp->val;
        }*/
        if(curPos==0){
        return head->val;
        }
        else
            return tail->val;


    }
    T getLastValue()
    {
        return tail->val;
    }

    int currPos()
    {
        return curPos;
    }
    void showList()
    {
        Node<T>* tmp=head;

        for(int i=0; i<len; i++)
        {

            cout<<tmp->val<<" ";
            tmp=tmp->next;
        }

    }
};

#endif // LINKDEDLIST_H_INCLUDED
