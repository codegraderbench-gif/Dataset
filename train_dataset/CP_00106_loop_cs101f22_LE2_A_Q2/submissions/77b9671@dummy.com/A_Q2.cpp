#include<iostream>
using namespace std;
void prime(int *a , int &n , int &p , int &k){
if(k==n-2) return ;
for(int j=2; j<=n; j++){
for(int i=2; i<n; i++){
if(i*p == a[j-2]){
a[j-2] = 0;
}
}
}
for(int i=k+1; i<n-1; i++){
if(a[i] != 0){
p = a[i];
k=i;
break;
}
}
prime(a,n,p,k);
}

int main(){
int n;
cin>>n;
int a[n-1];
for(int i=2; i<=n; i++){
a[i-2] = i;
}
int p=2;
int k = 0;
prime(a,n,p,k);
int s=0;
int pr[n-1];
int i=0;
for(int j=0; j<n-1; j++){
if(a[j] != 0){
pr[i] = a[j];
i=i+1;
} else pr[i] = 0;
}
for(int i=0; i<n-1; i++){
for(int j=1; j<n-1; j++){
if(i == j*5 - 1){
cout<<endl;
break;
}
else if(i !=0) {cout<<" "; break; }
}
if(pr[i] != 0)
cout<<pr[i];
}
}



