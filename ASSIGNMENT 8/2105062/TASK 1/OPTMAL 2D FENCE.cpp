/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby,
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include<bits/stdc++.h>
using namespace std;

class point{
public:
    int x;
    int y;
    bool operator<(const point& other) const {
        if (x != other.x) {
            return x < other.x;
        }
        // If x values are equal, compare y values
        return y < other.y;
    }


};
point center;

int quadrant(point p){

    if(p.x>=0&&p.y>=0)
    return 1;
    else if(p.x<=0&&p.y>=0)
    return 2;
    else if(p.x<=0&&p.y<=0)
    return 3;
    else return 4;
}

bool compare(point p1,point p2){
    point a1,a2;
    a1.x=p1.x-center.x;
    a1.y=p1.y-center.y;
    a2.x=p2.x-center.x;
    a2.y=p2.y-center.y;
    int q1=quadrant(a1);
    int q2=quadrant(a2);
    if(q1!=q2)
    return q1<q2;
    else
    return (a1.y*a2.x<a2.y*a1.x);
}

int orientation(point a,point b,point c)
{
    int result=(b.y-a.y)*(c.x-b.x)-(c.y-b.y)*(b.x-a.x);
    if(result==0) return 0;
    else if(result>0) return 1;
    else return -1;
}


vector<point> polygon(vector<point>cord)
{
    set<point>p;
    vector<point>q;
    for(int i=0;i<cord.size();i++){
        for(int j=i+1;j<cord.size();j++){
            int x1=cord[i].x;
            int x2=cord[j].x;
            int y1=cord[i].y;
            int y2=cord[j].y;
            int a=y2-y1;
            int b=x1-x2;
            int c=x2*y1-x1*y2;
            int side1=0,side2=0;
            for(int k=0;k<cord.size();k++){
                if(cord[k].x*a+cord[k].y*b+c>=0)
                side1++;
                else if(cord[k].x*a+cord[k].y*b+c<=0)
                side2++;
            }
            if(side1==cord.size()||side2==cord.size())
            {
                p.insert(cord[i]);
                p.insert(cord[j]);
            }
        }
    }
    for(point g: p){
        q.push_back(g);
    }
    int x1=0,y1=0;
     int num=q.size();
    for(int i=0;i<q.size();i++){
        x1+=q[i].x;
        y1+=q[i].y;
        q[i].x*=num;
        q[i].y*=num;

    }


    center.x=x1;
    center.y=y1;
    sort(q.begin(),q.end(),compare);
    for(int i=0;i<num;i++){
        q[i].x/=num;
        q[i].y/=num;
    }
   /* for(int i=0;i<q.size();i++){
        cout<<q[i].x<<" "<<q[i].y<<endl;
    }*/
    return q;
}

vector<point> merge(vector<point>p1, vector<point>p2){
    int size1=p1.size();
    int size2=p2.size();
    int righta=0,leftb=0;
    for(int i=0;i<size1;i++)
    {
       if(p1[i].x>p1[righta].x)
       righta=i;

    }

    for(int i=0;i<size2;i++)
    {
        if(p2[i].x<p2[leftb].x)
        leftb=i;
    }

    int a1=righta;
    int a2=leftb;
    bool done=0;
    while(!done){
         done = 1;
        while (orientation(p2[a2], p1[a1], p1[(a1+1)%size1]) >=0)
            a1= (a1 + 1) % size1;

        while (orientation(p1[a1], p2[a2], p2[(size2+a2-1)%size2]) <=0)
        {
            a2 = (size2+a2-1)%size2;
            done = 0;
        }
    }
    int uppera=a1;
    int upperb=a2;
    a1=righta;
    a2=leftb;
    done=0;
    while(!done){
        done=1;
         while (orientation(p1[a1], p2[a2], p2[(a2+1)%size2]) >=0)
            a2= (a2 + 1) % size2;

        while (orientation(p2[a2], p1[a1], p1[(size1+a1-1)%size1]) <=0)
        {
            a1= (size1+a1-1)%size1;
            done = 0;
        }
    }

    int lowera=a1;
    int lowerb=a2;
    vector<point>p;
    int a=uppera;
    p.push_back(p1[uppera]);
    while(a!=lowera){
        a=(a+1)%size1;
        p.push_back(p1[a]);

    }
    int b=lowerb;
    while(b!=upperb){
        b=(b+1)%size2;
        p.push_back(p2[b]);
    }
    return p;
}

vector<point> divide(vector<point>cord)
{
    if(cord.size()<6)
     return polygon(cord);
    vector<point>l;
    vector<point>r;
    for(int i=0;i<cord.size()/2;i++){
        l.push_back(cord[i]);
    }
    for(int j=cord.size()/2;j<cord.size();j++){
        r.push_back(cord[j]);
    }
    vector<point>left=divide(l);
    vector<point>right=divide(r);
    return merge(left,right);
}
int main(){
freopen("input.txt","r",stdin);
freopen("output.txt","w",stdout);

int n;
cin>>n;
vector<point>cord;
for(int i=0;i<n;i++){
    int a, b;
    cin>>a>>b;
    point p1;
    p1.x=a;
    p1.y=b;
    cord.push_back(p1);
}
sort(cord.begin(),cord.end());
vector<point>points=divide(cord);
for(point p: points){
    cout<<p.x<<" "<<p.y<<endl;
}



}
