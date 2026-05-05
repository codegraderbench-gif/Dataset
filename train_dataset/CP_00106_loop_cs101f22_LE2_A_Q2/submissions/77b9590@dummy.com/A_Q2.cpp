#include<iostream>
using namespace std;
int main(){
int n;
cin>>n;
int arr[n-1];
int k=2;
for(int i=0;i<n-1;i++){arr[i]=k+i;}
int p=arr[0];
int l=0;
int j=0;
while(l<n-1){cout<<p<<" ";j++;if(j%5==0){cout<<endl;}
if(l==n-2){break;}
int x=0;
for(int t=l+1;t<n-1;t++){if(arr[t]==0){x++;}}
if(n-2-l==x){break;}
for(int i=1;l+i*p<n-1;i++){arr[l+i*p]=0;}

//if (l==n-2&&arr[l]!=0){cout<<arr[l];break;}
//else if(l==n-2&&arr[l]==0){break;}
//int i=l+1;

/*if(!(i>=n-2))*/{for(int i=l+1;i<n-1;i++){if(arr[i]!=0){p=arr[i];l=i;break;}}}


}
return 0;
}
