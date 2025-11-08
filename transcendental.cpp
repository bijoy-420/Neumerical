#include<bits/stdc++.h>
using namespace std;
#define size 10
int main()
{
    float x[10];
    float y[10];
    float a,b,temp,temp1,temp2,temp3,temp4,temp5,sumx=0,sumy=0,sum1=0,sum2=0,sum3=0,sum4=0;
    freopen("transcen.txt","r",stdin);
    int n;
    //input the no of  element of array
    cin>>n;
    //enter the element of array x
    for(int i=1;i<=n;i++)
    {
        cin>>x[i];
    }
     for(int i=1;i<=n;i++)
    {
        cin>>y[i];
    }
    for(int i=1;i<=n;i++)
    {
        temp=x[i];
        sumx +=temp;
        temp1=y[i];
        sumy +=temp1;
        temp2=log(x[i]);
        sum1 +=temp2;
        temp3=log(y[i]);
        sum2 +=temp3;
        temp4=(log(x[i])*(log(y[i])));
        sum3  +=temp4;
        temp5=(log(x[i])*log(x[i]));
        sum4 +=temp5;
    }
    cout<<"summation of x="<<sumx<<endl;
    cout<<"summation of y="<<sumy<<endl;
    cout<<"summation of lnx="<<sum1<<endl;
    cout<<"summation of lny="<<sum2<<endl;
    cout<<"summation of lnx*lnx="<<sum4<<endl;
    cout<<"summation of lnx *lny="<<sum3<<endl;
    b=((n*sum3)-(sum1*sum2))/((n*sum4)-(sum1*sum1));
    a=(sum2/n)-(b*(sum1/n));
    a=exp(a);
    cout<<"b="<<b<<" "<<"a="<<a<<endl;
    cout<<"y="<<a<<"x^"<<b<<endl;
    
}
