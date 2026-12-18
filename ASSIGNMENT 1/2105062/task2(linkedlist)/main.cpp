#include <iostream>
#include "LinkdedList.h"
using namespace std;
List l;
void clear()
{
    int i=0;
    l.moveToStart();
    while(l.length()){
        l.Remove();
        i++;
    }
}
void append(int item)
{
    l.moveToEnd();
    l.next();
    l.Insert(item);
}
int Search(int item)
{
    int flag=-1;
    l.moveToStart();
    int i=0;
    while(i<l.length()){
        if(item==l.getValue())
        {
            flag=1;
            break;
        }
        l.next();
        i++;
    }
    return flag;
}
int main()
{
     int option,item;

    l.init();
    cout<<"Enter the functions you want to execute and the parameters(if any)"<<endl;
    cin>>option;
    if(option==1)
    {
        clear();
    }
    else if(option==2){
        cin>>item;
        append(item);
    }
    else if(option==3)
    {
        cin>>item;
        Search(item);
    }
    l.showList();

}

