#include<iostream>
using namespace std;

int main(){
int n,k=0;
cin>>n;

int a[n-1];
for(int i=0;i<n-1;i++){
	a[i] = i+2;
	}
for(int i= 0;i<n-1;i++){
	if(a[i]==0)continue;
	else{
	for(int j=2;a[i]*j<=n;j++){
		a[j*a[i]-2]=0;
		}
	}

	}
for(int i=0;i<n-1;i++){
	if(a[i]!=0){cout<<a[i]<<" ";
		k++;
		}
	if(k==5){
		k=0;
		cout<<endl;
		}
	}
}
