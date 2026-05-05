#include<iostream>
#include<cmath>
using namespace std;
int main(){
int n;
cin>>n;
unsigned  int a[n];
for(int i=0;i<n;i++){cin>>a[i]; }
int b[n];

for(int i=0;i<n;i++){
int j=0;b[i]=0;
while(j<n){

if(a[i] == a[j]){b[i]++;}
j++;
}
}
int m=-5;
for(int i=0;i<n;i++){m=max(m,b[i]);  }
int k=0;
while(k<n){
if(m==b[k]){break;}
k++;

}
cout<<a[k]<<" "<<b[k];

}

