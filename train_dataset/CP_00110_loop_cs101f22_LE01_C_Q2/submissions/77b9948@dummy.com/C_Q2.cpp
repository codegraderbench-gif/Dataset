#include<iostream>
using namespace std;
int main(){

int n;
cin>>n;
int constant=n;
if(n%2==0){cout<<"2";}
while(n%2==0){n=n/2;}
int i=0;
int k=3;
while(i<constant){
if(n%k==0){cout<<endl<<k;}
while(n%k==0){n=n/k;}
k=k+2;
i++;
}
}
