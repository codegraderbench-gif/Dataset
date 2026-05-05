#include<iostream>
using namespace std;

void mostrec(int* addans, int n){
int val=0;
  for(int k=0;k<n;k++){
  int j=0;
    for(int i=0;i<n;i++){
    if (addans[k]==addans[i]){j++;}
    }
  if(j>val){val=k;addans[n+1]=j;}
  }
addans[n]=addans[val];
}

int main(){
int n;
cin>>n;
int addans[n+2];
addans[n]=addans[n+1]=0;
for(int i=0;i<n;i++){
cin>>addans[i];
}
mostrec(addans,n);
cout<<addans[n]<<" "<<addans[n+1];
}
