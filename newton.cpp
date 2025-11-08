#include<bits/stdc++.h>
using namespace std;
#define E 0.00001
#define f(x) (a*x*x)+(b*x)+c
#define f1(x) (2*a*x)+b

int main()
{
    int a,b,c;
    float f1,f2,f3,x1,x0;
    cout<<"Enter the value of a b c:\n";
    cin>>a>>b>>c;
    cout<<"Enter the initail guess\n";
    cin>>x1;
    int i=0;
    do
    {
        f1=f(x1);
        f2=f1(x1);
        x0=x1-(f1/f2);
        f3=f(x0);
        x1=x0;
        i++;
        cout<<"no of ieration:"<<i<<endl;
        cout<<"Root"<<x0<<endl;

    }while(fabs(f3)>E);
    return 0;
    
}