#include<bits/stdc++.h>
using namespace std;
#define E 0.00001
#define f(x) (a*x*x)+(b*x)+c 

int main()
{
    int a,b,c;
    cout<<"Enter the value of a b and c:\n";
    cin>>a>>b>>c;
    float fa,fb,fc,x1,x2,x0;
    cout<<"Enter the initial guess:\n";
    cin>>x1>>x2;
    int i=0;
    do
    {
        fa=f(x1);
        fb=f(x2);
        x0=((fb*x1)-(fa*x2))/(fb-fa);
        fc=f(x0);
        fa=fb;
        fb=fc;
        x1=x2;
        x2=x0;
        i++;
        cout<<"Root"<<x0<<endl;



    }while(fabs(fc)>E);
}