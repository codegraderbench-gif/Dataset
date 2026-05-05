#include<iostream>
#include<cmath>
using namespace std;
int main()
{int n;
cin>>n;
int A[n];int a[n];
for(int i=0;i<n;i++){a[i]=1;}
int l=0;
int B[n];
for(int j=1;j<n+1;j++){
int k=0;
for(int i=1;i<=n;i++){if(j%i==0){k++;}}
if(k==2){a[l]=j;l++;}
}
for(int i=0;i<n;i++){if(a[i]>1){if((i+1)%5==0){cout<<a[i]<<endl;}
			else{cout<<a[i]<<" ";}
}
}
}
