#include<iostream>
using namespace std;
int main(){
int n,i,a,p,b;
cin>>n;
for(b=2;b<n;b++){
	if(n%b==0){break;}	
}
if(b==n){cout<<n;}
else{
for(i=2;i<n;i++){
	if(i==2){
		if(n%2==0){cout<<2<<endl;}
		}
	else if(i!=2){
		for(a=2;a<i;a++){if(i%a==0){break;}}
		if(a==i){p=a;if(n%p==0){cout<<p<<endl;};}
			
	}
	}
	
}
}
