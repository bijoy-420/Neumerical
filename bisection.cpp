#include<bits/stdc++.h>
using namespace std;
#define E 0.000001
#define f(x) (a*x*x)+(b*x)+c

int main()

{
    int a,b,c;
    float fa,fb,fc,x1,x2,x3,temp;
    cout<<"Enter the value of a b and c:\n";
    cin>>a>>b>>c;
    //cout<<"Enter the initial guess\n:";
    //cin>>x1>>x2;
    int i=0;
    temp=sqrt(pow((b/a),2)-2*(c/a));
    x1=1-temp;
    x2=temp;
    do
    {
        fa=f(x1);
        fb=f(x2);
        x3=(x1+x2)/2;
        fc=f(x3);
        if(fa*fc<0)
        {
            x2=x3;
        }
        else if(fa*fc>0){
            x1=x3;
        }
        else
            cout<<x3;
        i++;
        cout<<"no of iteration:"<<i<<endl;
        cout<<"Root"<<x3<<endl;
    }while(fabs(fc)>E);
}