#include<iostream>
#include<cstdio>
#include<cstdlib>
using namespace std;
template<typename T>
class Stack
{
  T *st;
  int top;
  int Size;
  public:
      Stack(){
          Size=10;
          top=0;
          st=new T[Size];
          }
      ~Stack()
      {
          delete[] st;
      }
      void push(T a)
      {
          if(top==Size)
          {
              T* b= new T[2*Size];
              for(int i=0;i<Size;i++){
                b[i]=st[i];
              }
              delete[] st;
              st=b;
              Size=Size*2;
          }
            st[top++]=a;
      }
      T pop()
      {
          if(top==0)
            cout<<"Stack is empty"<<endl;
          else
            return st[--top];
      }
      int length()
      {
          return top;
      }
      void Clear()
      {
          top=0;
      }
      T topValue()
      {
          if(top==0){
            cout<<"Stack is empty"<<endl;
            return 0;
          }
          return st[top-1];
      }
      bool isEmpty()
      {
          if(top==0)
            return true;
          else
            return false;
      }
      void showStack()
      {
          cout<<"<";
          for(int i=0;i<top;i++)
          {
              cout<<st[i]<<" ";
          }
          cout<<">"<<endl;

      }
};
int main()
{
 Stack<int> mystack;
 mystack.push(20);
 mystack.push(23);
 mystack.push(12);
 mystack.push(15);
cout<<"the stack is "<<endl;
mystack.showStack();
 cout<<"the length of the stack is "<<mystack.length()<<endl;
 cout<<"the top value of the stack is "<<mystack.topValue()<<endl;
 cout<<"the stack is empty "<<mystack.isEmpty()<<endl;
 cout<<"the pop value is "<<mystack.pop()<<endl;
 cout<< "after poping the stack is " <<endl;
 mystack.showStack();
 mystack.Clear();
 cout<<"after clearing the stack is "<<endl;
 mystack.showStack();
  cout<<"after clearing the size of the stack is "<<mystack.length()<<endl<<endl<<endl;

 //mystack.showStack();
 Stack<char> charstack;
 cout<<"This is a character stack"<<endl;
 charstack.push('a');
 charstack.push('b');
 charstack.push('c');
 charstack.push('d');
cout<<"the stack is "<<endl;
charstack.showStack();
 cout<<"the length of the stack is "<<charstack.length()<<endl;
 cout<<"the top value of the stack is "<<charstack.topValue()<<endl;
 cout<<"the stack is empty "<<charstack.isEmpty()<<endl;
 cout<<"the pop value is "<<charstack.pop()<<endl;
 cout<< "after poping the stack is " <<endl;
 charstack.showStack();
 charstack.Clear();
 cout<<"after clearing the stack is "<<endl;
 charstack.showStack();
  cout<<"after clearing the size of the stack is "<<charstack.length()<<endl;


}
