#include<iostream>
#include"LinkdedList.h"
using namespace std;
template<typename T>
class Queue
{
    List<T>l;
public:
    void enqueue(T a)
    {
        //l.moveToStart();
        l.Insert(a);
    }
    T dequeue()
    {
        if(l.length()==0)
        {
            cout<<"empty"<<endl;
            return -1;
        }
        T a=l.Remove();
        return a ;
    }
    int length()
    {
        return l.length();
    }
    T Front()
    {
        if(l.length()==0)
        {
            cout<<"empty"<<endl;
            return -1;
        }
        l.moveToStart();
        T a=l.getValue();
        return a;
    }
    T Back()
    {
        if(l.length()==0)
        {
            cout<<"empty"<<endl;
            return -1;
        }
        l.moveToEnd();
        T a=l.getValue();
        return a;
    }
    bool isEmpty()
    {
        if(l.length()==0)
            return true;
        else
            return false;
    }
    void Clear()
    {
        while(l.length())
        {
            dequeue();
        }
    }
    void print()
    {
        l.showList();
    }
};
