#include<bits/stdc++.h>
using namespace std;
#define E 0.00001
#define f(x) (a*x*x)+(b*x)+c

int main()
{
    int a,b,c;
    float fa,fb,fc,x1,x2,x3;
    cout<<"Enter the vlaue of a b and c:";
    cin>>a>>b>>c;
    cout<<"Enter the inital guess:\n";

    cin>>x1>>x2;
    int i=0;
    do{
        fa=f(x1);
        fb=f(x2);
        x3=((x1*fb)-(x2*fa))/(fb-fa);
        fc=f(x3);
        if(fa*fc<0)
        {
            x2=x3;
        }
        else if(fa*fc>0)
        {
            x1=x3;
        }
        else
            cout<<x3;
        i++;
        cout<<"no of iteration:"<<i<<endl;
        cout<<"Root ="<<x3<<endl;
    }while(fabs(fc)>E);

}