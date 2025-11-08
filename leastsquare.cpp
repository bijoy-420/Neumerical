#include<bits/stdc++.h>
using namespace std;
#define size 10
int main()
{

    float x[10];
    float y[10];
    float temp1,temp2,temp3,temp,sumx=0,sumy=0,sum2=0,sum=0;
    freopen("least.txt","r",stdin);
    int n;
    float a,b;
    //input the no of element of two array
    cin>>n;
    //input the element of array x
    for(int i=1;i<=n;i++)

    {
        cin>>x[i];
    }
    //input the element of array y
    for(int i=1;i<=n;i++)

    {
        cin>>y[i];
    }
    
    //find the summation of x*x
    for(int i=1;i<=n;i++)
    {
         temp1 =x[i]*x[i];
         sumx+=temp1;
         temp3 =x[i];
         sum+=temp3;
         temp2 =y[i];
         sum2+=temp2;
         temp=x[i]*y[i];
         sumy+=temp;
    }
    cout<<"summation of x^2="<<sumx<<endl;
    cout<<"summation of x="<<sum<<endl;
    cout<<"summation of y="<<sum2<<endl;
    cout<<"summation of xy="<<sumy<<endl;
    b=((n*sumy)-(sum*sum2))/((n*sumx)-(sum*sum));
    a=(sum2/n)-(b*( sum/n));

    cout<<"b="<<b<<" "<<"a="<<a<<endl;
    cout<<"The required Equation\n";
    cout<<"y="<<a<<"+"<<b<<"x"<<endl;
}


