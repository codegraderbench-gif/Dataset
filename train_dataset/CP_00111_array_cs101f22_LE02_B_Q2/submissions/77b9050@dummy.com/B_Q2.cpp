#include<iostream>
using namespace std;
int main(){
int n;
	cin>>n;
int s[n];
	for(int i=0;i<n;i++){cin>>s[i];}
int r[n];
	for(int i=0;i<n;i++){int k=0;
	for(int j=i;j<n;j++){
		if(s[j]==s[i]){k=k+1;}
	}
r[i]=k;}
int max=0;
	for(int l=0;l<n;l++){
		if(r[l]>r[max]){max=l;}
	}
for(int l=0;l<n;l++){
		if(r[l]==r[max]){cout<<s[l]<<" "<<r[max]<<endl;}
	}
}