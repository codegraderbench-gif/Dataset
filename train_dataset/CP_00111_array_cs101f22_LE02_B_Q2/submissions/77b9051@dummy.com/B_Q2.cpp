#include<iostream>
using namespace std;
int main(){
int n;
cin>>n;
int array[n];
for(int i=0;i<n;i++){
cin>>array[i];
}
int frequency[n];
for(int j=0;j<n;j++){
int m=0;
for(int k=j;k<n;k++){

if(array[j]==array[k]) m++;
}frequency[j]=m;

}int x=0;
for(int l=0;l<n;l++){

if(frequency[x]<frequency[l]) x=l;
}
cout<<array[x]<<" "<<frequency[x];
}






