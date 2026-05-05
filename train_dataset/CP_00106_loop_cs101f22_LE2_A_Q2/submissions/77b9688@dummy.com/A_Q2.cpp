#include <iostream>
using namespace std;



int main(){
int n; cin>>n;
int p=2;
int a[n]; int b[n];
for(int i=0;i<n;i++){
a[i]=i+2;
}

int z=0;
for(int i=0;i<=n/p-2;i++){
b[i]=(i+2)*p;
for(int z=p+1;z<=n/p-2;z++){
if(z==b[i]){
p=z;
}
else p=p;
}
cout<<p<<" ";
}
}
