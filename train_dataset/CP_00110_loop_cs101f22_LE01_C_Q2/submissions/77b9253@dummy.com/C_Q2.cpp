#include<iostream>
using namespace std;
int main(){
int n;
cin>>n;
int i=0;

if(i<1 &&n%2==0)
{cout<<"2 "<<endl;
i++;}
int j=0;
if(j< 1 && n%3==0)
{ cout<<"3 "<<endl;
j++;}
for(int k; k>=5; k=k+2)
if (n%k==0) cout<<"k "<<endl;
else {continue;}
}
