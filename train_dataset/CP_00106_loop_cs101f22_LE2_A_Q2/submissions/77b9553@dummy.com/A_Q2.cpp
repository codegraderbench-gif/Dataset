#include<iostream>
using namespace std;

void f(int *a,int n,int i){
int k=(int)((n+1)/a[i])-1;
int b[k];

for (int j=0;j<k;j++){
  b[j]=(j+2)*a[i];
}

for(int j=0;j<k;j++){
	for(int l=0;l<n;l++){
		if(b[j]==a[l]){a[l]=0;}
		}
	}
}

int main(){
int k,n;
cin>>k;
n=k-1;

int a[n];
for(int i=0;i<n;i++){a[i]=2+i;}

for(int i=0;i<n;i++){
	if(a[i]>0){
           f(a,n,i);
	}
}
int k1=0;
for(int i=0;i<n;i++){
    if(a[i]!=0){cout<<a[i]<<" ";k1++;}
    if(k1==5){cout<<endl;k1=0;}
     }
}
