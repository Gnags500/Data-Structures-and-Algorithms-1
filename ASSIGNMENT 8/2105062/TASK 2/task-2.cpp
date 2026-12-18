#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int minimum_Platform(int n,int *start,int *dep)
{

    int i,j,result,plat;

    i=0;
    j=0;
    result=0;
    plat=0;
    while(i<n&&j<n)
    {
        if(start[i]<=dep[j])
        {
            plat++ ;
            i++;
        }
        else
        {
            plat--;
            j++;
        }
        result=max(result,plat);
    }
    return result;

}
int main()
{
    freopen("input_2.txt","r",stdin);

    int n;
    cin>>n;
    int start[n];
    int dep[n];
    int i=0;
    while(i<n)
    {
        int a,b;
        cin>>start[i];
        cin>>dep[i];
        i++;
    }

    sort(start,start+n);
    sort(dep,dep+n);

    int minPlatform;
    minPlatform=minimum_Platform(n,start,dep);

    fclose(stdin);

    cout<<minPlatform<<endl;


}
