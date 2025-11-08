#include<bits/stdc++.h>
using namespace std;
#define f1(x1,x2,x3) (5-x2-x3)/2
#define f2(x1,x2,x3) (15-3*x1-2*x2)/5
#define f3(x1,x2,x3) (8-2*x1-x2)/4
int main()
{
    float x=0,y=0,z=0,x1,x2,x3,e1,e2,e3,e;
    int step=1;
    cout<<"Enter the value of error:";
    cin>>e;
    do
    {
        x1=f1(x,y,z);
        x2=f2(x1,y,z);
        x3=f3(x1,x2,z);
        cout<<"result\n";
        cout<<x1<<"\t"<<x2<<"\t"<<x3<<endl;

        e1=fabs(x-x1);
        e2=fabs(y-x2);
        e3=fabs(z-x3);
        cout<<"Error\n";
        cout<<e1<<"\t"<<e2<<"\t"<<e3<<endl;
        step++;

        x=x1;
        y=x2;
        z=x3;



    }while(e1>e && e2>e && e3>e);
    cout<<"x1= "<<x1<<"x2= "<<x2<<"x3= "<<x3<<endl;
}