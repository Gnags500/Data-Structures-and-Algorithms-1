#ifndef ARRAYSTACK_H_INCLUDED
#define ARRAYSTACK_H_INCLUDED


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
          cout<<">";
      }
};



#endif // ARRAYSTACK_H_INCLUDED
