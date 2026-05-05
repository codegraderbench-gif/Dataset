#include<iostream>
#include<cmath>
using namespace std;
int main(){
int a,y;
cin>>a;
y=log10(a)+1;
for(float n=1; n<=(y+1)/2 ;n++){
int b=pow(10,n); int c=pow(10,y-n);
 if(a%b==a-a%c){continue;}
else if( a%b != a-a%c){
cout<<"0"; break;}
cout<<"1";
}
}
