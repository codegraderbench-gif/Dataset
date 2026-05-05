
#include<iostream>
#include<cmath>
using namespace std;
int main(){
int n;
cin>>n;
int a[n-1];
int ctr[n-1];
for(int i=0;i<n-1;i++){
	a[i]=i+2;
	ctr[i]=1;
	}
for(int i=0;i<n-1;i++){
	if(ctr[i]==0)continue;
	if(ctr[i]==1){
		for(int j=2*(i+2);j<=n;j+=i+2){
		ctr[j-2]=0;
		}
		}
	}
int g=0;
for(int i=0;i<n-1;i++){
if(ctr[i]==1){
cout<<a[i];
g++;
if(g==5){
cout<<endl;
g=0;
}
else cout<<" ";
}
}
return 0;
}
