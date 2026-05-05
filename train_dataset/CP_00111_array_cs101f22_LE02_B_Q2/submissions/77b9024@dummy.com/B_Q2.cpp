#include<iostream>
#include<cmath>
using namespace std;


int argmax (int *scores, int L){
int maxindex = 0;
for(int j=1; j<L; j++){

if(scores[maxindex] < scores[j]) maxindex = j;
}
return maxindex;
}



int main(){
int n,d=0;
cin>>n;

int a[n];


for(int i=0;i<n;i++){
cin>>a[i];
}
int b[n];
for(int i=0;i<n;i++){

for(int j=0;j<n;j++){
if(a[i]==a[j]) d++;}
b[i]=d;
d=0;
}

int maxindex= argmax(b,n);


cout<<a[maxindex]<<" "<<b[maxindex];}

























