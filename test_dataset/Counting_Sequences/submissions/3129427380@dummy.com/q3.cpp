#include<iostream>
using namespace std;


int  functioncount(int n,int k){
if(k==0||n==0)return 0;
if(k==1) return n;
if(n==1) return 1;
else return functioncount(n-1,k) +functioncount(n,k-1);



}





int main(){
int n,k;

cin>>n>>k;
cout<<functioncount(n,k);

}