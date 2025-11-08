#include<bits/stdc++.h>
using namespace std;
/*in this example we are solving 
 2x1+x2-x3=5
 3x1+5x2+2x3=15
 2x1+x2+4x3=8
 */
    
/*Arrange the equation
x1=(5-x2-x3)/2
x2=(15-3x1-2x3)/5
x3=(8-2x1-x2)/4 */



#define f1(x1,x2,x3) (5-x2-x3)/2
#define f2(x1,x2,x3) (15-3*x1-2*x3)/5
#define f3(x1,x2,x3) (8-2*x1-x2)/4
#define e 0.000001

int main()
{
    float x=0,y=0,z=0,x4,x5,x6,e1,e2,e3;
    int step=1;
    do
    {
        /*Calculation*/
        x4=f1(x,y,z);
        x5=f2(x,y,z);
        x6=f3(x,y,z);
        cout<<"result"<<endl;
        cout<<x4<<"\t"<<x5<<"\t"<<x6<<endl;
        /*Cheak Error*/
        e1=fabs(x-x4);
        e2=fabs(y-x5);
        e3=fabs(z-x6);
        cout<<"error:\n"<<e1<<"\t"<<e2<<"\t"<<e3<<endl;
        step++;
        
        x=x4;
        y=x5;
        z=x6;


    }while(e1>e && e2>e  && e3>e);
    cout<<"soltuion of:x= "<<x4<<"\t"<<"y= "<<x5<<"\t"<<"z= "<<x6<<endl;
    

}