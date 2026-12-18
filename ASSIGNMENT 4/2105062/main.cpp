#include<iostream>
#include"implementation.cpp"
int main()
{
freopen("input.txt","r",stdin);
freopen("output.txt","w",stdout);
Tree bst;
char c;
int n;
string s;
while(cin>>c)
{

    if(c=='F')
    {
        cin>>n;
        if(bst.find(n)) cout<<"found"<<endl;
        else cout<<"not found"<<endl;
        //bst.show();
    }
    else if(c=='I')
    {
        cin>>n;
        bst.insert(n);
        bst.show();
    }
    else if(c=='D')
    {
        cin>>n;
        bst.Delete(n);
        bst.show();
    }
    else if(c=='T')
    {
        cin>>s;
        if(s=="In")
            bst.inorder();

         else if(s=="Pre")
            bst.preorder();
         else if(s=="Post")
            bst.postorder();
            cout<<endl;
    }

}
fclose(stdin);
fclose(stdout);

return 0;
}
