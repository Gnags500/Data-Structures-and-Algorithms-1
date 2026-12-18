#ifndef ARRAYLIST_H_INCLUDED
#define ARRAYLIST_H_INCLUDED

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
        if(currPos>0)
        currPos--;
    }
    void next()
    {
        if(currPos<Size)
        currPos++;
    }
    int currpos()
    {
    return currPos;
    }
    void moveToPos(int pos)
    {
        if(pos>=0&&pos<=Size)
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


#endif // ARRAYLIST_H_INCLUDED
