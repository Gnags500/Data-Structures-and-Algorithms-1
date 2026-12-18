#include <iostream>
#include <string>
#include "arrayStack.h"
using namespace std;
bool validExpression(string s)
{
    Stack<char>parentheses;
    int i=0,flag=1;
    while(s[i]){

        if(s[i]=='('){
           parentheses.push(s[i]);
        }
        else if(s[i]==')'){
            if(parentheses.isEmpty()||parentheses.topValue()!='(')
                return false;
            parentheses.pop();
        }
        else if(s[i]=='+'||s[i]=='-'||s[i]=='*'||s[i]=='/'){
        if(s[i-1]=='+'||s[i-1]=='-'||s[i-1]=='*'||s[i-1]=='/')
        return false;

        }
        i++;

    }
    if(s[i-1]=='+'||s[i-1]=='-'||s[i-1]=='*'||s[i-1]=='/')
        return false;
    if(parentheses.isEmpty())
        return true;
    else
        return false;

}

int Precede(char a)
{
    if(a=='+'||a=='-') return 1;
    else if(a=='*'||a=='/') return 2;
    else return 0;
}
bool highprecede(char a,char b)
{
    if(Precede(a)>Precede(b)) return true;
    else return false;
}

string post(string s)
{
    string tmp;
    Stack<char>operate;
    for(int i=0;i<s.length();i++)
    {
        if(s[i]>='0'&&s[i]<='9')
            tmp+=s[i];
        else if(s[i]=='+'||s[i]=='-'||s[i]=='*'||s[i]=='/')
        {
            while(!operate.isEmpty()&&(highprecede(operate.topValue(),s[i])||Precede(operate.topValue())==Precede(s[i])))
            {
                tmp+=operate.topValue();
                operate.pop();
            }
            operate.push(s[i]);

        }
        else if(s[i]=='(')
         operate.push(s[i]);
        else if(s[i]==')')
        {
            while(!operate.isEmpty()&&operate.topValue()!='(')
            {
                tmp+=operate.pop();
            }
            operate.pop();
        }
    }
    while(!operate.isEmpty()){
        char a=operate.pop();
        tmp+=a;
    }
    cout<<tmp<<endl;
    return tmp;
}

float evaluate(string s1)
{
    string s=post(s1);
    Stack<float>result;
    int i=0;
    while(s[i])
    {
       if(s[i]>='0'&&s[i]<='9')
       {
            float j=s[i]-'0';
           result.push(j);
       }
       else if(s[i]=='+'||s[i]=='-'||s[i]=='*'||s[i]=='/')
       {
           float a=result.topValue();
           result.pop();
           float b=result.topValue();
           result.pop();
           if(s[i]=='+')
           {
               float j=b+a;
               result.push(j);
           }
           else if(s[i]=='-')
           {
               float j=b-a;
               result.push(j);
           }
           else if(s[i]=='*')
           {
               float j=b*a;
               result.push(j);
           }
           else if(s[i]=='/')
           {
               float j=b/a;
               result.push(j);
           }
       }
       i++;
    }
    return result.topValue();
}

int main()
{
    string s;
    cin>>s;
    if(validExpression(s)){
        cout<<"It is a valid expression"<<endl;
        cout<<"The computed value is "<<evaluate(s);
    }

    else
        cout<<"It is an invalid expression"<<endl;
}
