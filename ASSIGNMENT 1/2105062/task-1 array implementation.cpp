#include<iostream>
#include<cstdio>
using namespace std;
class List
{
    int maxsize;
    int Size;
    int currPos;
    int* a;
public:
    void init()
    {
        cout<<"Enter the size of the list ";
        cin>>Size;
        cout<<"Enter the number of maximum elements ";
        cin>>maxsize;
        a=new int[maxsize];
        int i=0;
        cout<<"Enter the elements of the list ";
        while(i<Size)
        {
            cin>>a[i];
            i++;
        }
        currPos=2;
    }
    ~List()
    {
        delete[] a;
    }

        void Insert(int x)
        {
            if(Size>maxsize)
            {
                maxsize=2*maxsize;
                int*b= (int*)realloc(a,maxsize);
                a=b;
            }
                for(int i=Size; i>currPos; i--)
                {
                    a[i]=a[i-1];
                }

            a[currPos]=x;
            Size++;

        }
    int Remove()
    {
        int b=a[currPos];
        for(int i=currPos; i<Size; i++)
        {
            a[i]=a[i+1];
        }
        Size--;
        return b;
    }
    void moveToStart()
    {
        currPos=0;
    }
    void moveToEnd()
    {
        currPos=Size-1;
    }
    void prev()
    {
        currPos--;
    }
    void next()
    {
        currPos++;
    }
    int currpos()
    {
    return currPos;
    }
    void moveToPos(int pos)
    {
        currPos=pos;
    }
    int getValue()
    {
        return a[currPos];
    }

    int length()
    {
        return Size;
    }
    void showList()
    {
        cout<<"<";
        for(int i=0; i<Size; i++)
        {
            if(i==currPos) cout<<"| "<<a[i];
            else cout<<" "<<a[i];
        }
        cout<<">";
    }
};
int main()
{
    int len,pop,pos,newPos,currVal;
    List l;
    l.init();
    cout<<"Enter the function you want to execute and its parameters(if any)"<<endl;
    int x;
    cin>>x;
    if(x==1){
       int y;
       cin>>y;
       l.Insert(y);
    }
    else if(x==2){
       pop= l.Remove();
    }
    else if(x==3) l.moveToStart();
    else if(x==4) l.moveToEnd();
    else if(x==5) l.prev();
    else if(x==6) l.next();
    else if(x==7){
        len=l.length();
        cout<<"The length of the list is "<<len<<endl;
    }
    else if(x==8){
        pos=l.currpos();
    }
    else if(x==9){

        l.moveToPos(newPos);
    }
    else if(x==10){
        currVal=l.getValue();
    }
    l.showList();
    return 0;
}

