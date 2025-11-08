#include<bits/stdc++.h>
using namespace std;
#define size 10

int main()
{
    float arr[size][size],x[size],ratio;
    int n;
    cout<<"Enter the unknown variable:";
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n+1;j++)
        {
            cout<<"["<<i<<"]"<<"["<<j<<"]=";
            cin>>arr[i][j];
        }
    }
    /*gauss*/
    for(int i=1;i<n;i++)
    {
        if(arr[i][i]==0.0)
        {
            cout<<"Error";
        }
        for(int j=i+1;j<=n;j++)
        {
            ratio=arr[j][i]/arr[i][i];
            for(int k=1;k<=n+1;k++)
            {
                arr[j][k]=arr[j][k]-arr[i][k]*ratio;
            }
        }
        
    }

    x[n]=arr[n][n+1]/arr[n][n];
    for(int i=n-1;i>=1;i--)
    {
        x[i]=arr[i][n+1];
        for(int j=i+1;j<=n;j++)
        {
            x[i]=x[i]-arr[i][j]*x[j];
        }
        x[i]=x[i]/arr[i][i];
    }
    for(int i=1;i<=n;i++)
    {
        cout<<"x["<<i<<"]="<<x[i]<<endl;
    }
}