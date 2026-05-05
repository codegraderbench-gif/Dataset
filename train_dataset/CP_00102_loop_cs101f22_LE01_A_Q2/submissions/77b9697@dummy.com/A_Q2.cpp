#include<iostream>
using namespace std;
int main() {
int n;
cin>>n;
if (n%100!=0) {
if(n%11==0||n%11==1) {
cout<<"1";}

else cout<<"0";
}else if (n%100==0) 
cout<<"0";
}
