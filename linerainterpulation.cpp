#include<bits/stdc++.h>
using namespace std;
#define size 10

int main()
{
    float x[10];
    float y[10];
    freopen("inter.txt","r",stdin);
    float x0,fx1=0,fx2=0,fx,x1,x2;
    int n,i;
    //input element of array and tow element of x1 and x2
    cin>>n>>x1>>x2;
    //input the value of x0
    cin>>x0;
    for(i=1;i<=n;i++)
    {
        cin>>x[i];
    }
    for(i=1;i<=n;i++)
    {
        cin>>y[i];
    }
    for(i=1;i<=n;i++)
    {
        if(x1<x0)
        {
            x1=x[i];
            fx1=y[i];
        }
        if(x2>x0)
        {
            x2=x[i];
            fx2=y[i];
        }
    }
    fx=(fx1+((x0-x1)/(x2-x1))*(fx2-fx1));
    cout<<"result="<<fx<<endl;

}