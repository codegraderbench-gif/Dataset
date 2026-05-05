#include<iostream>
using namespace std;
int main(){
int n;
cin>>n;
if (n%2==0){
cout<<"2"<<endl;}
int i=3;
while(i<=n)
{
i=n%i==0;
cout<<i<<endl;
i=i+2;
}
cout<<i<<endl;
} 


























