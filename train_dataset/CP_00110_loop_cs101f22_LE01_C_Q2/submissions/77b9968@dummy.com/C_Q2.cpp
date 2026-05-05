#include<iostream>
using namespace std;
int main(){

int n;
cin>>n;
if(n%2==0) cout<<"2"<<endl;
for( ;n%2==0; )
    {n=n/2;}
    
 if(n%3==0) cout<<"3"<<endl;
for( ;n%3==0; )
    {n=n/3;}
 
 if(n%5==0) cout<<"5"<<endl;
for( ;n%5==0; )
    {n=n/5;}
    if(n%7==0) cout<<"7"<<endl;
for( ;n%7==0; )
    {n=n/7;}
    
    if(n%9==0) cout<<"9"<<endl;
for( ;n%9==0; )
    {n=n/9;}
    if(n%11==0) cout<<"11"<<endl;
for( ;n%11==0; )
    {n=n/11;}
    
    if(n%13==0) cout<<"13"<<endl;
for( ;n%13==0; )
    {n=n/13;}
    if(n%17==0) cout<<"17"<<endl;
for( ;n%17==0; )
    {n=n/17;}
    if(n%19==0) cout<<"19"<<endl;
for( ;n%19==0; )
    {n=n/19;}
    if(n%23==0) cout<<"23"<<endl;
for( ;n%23==0; )
    {n=n/23;}
    if(n%29==0) cout<<"29"<<endl;
for( ;n%29==0; )
    {n=n/29;}
 }
