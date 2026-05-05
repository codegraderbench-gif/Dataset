#include<iostream>
#include<math.h>
using namespace std;
int main(){
int X,N;
int Arr[N];
int sum=0;
cin>>N;
for(int i=0; i<N;i++){
    cin>>Arr[i];}
    cin>>X;
    for(int i=(N-1); i>=0;i--){
    cout<<Arr[i]<<" ";}
for(int i=0;i<N ;i++){
    if(Arr[i]>X){

    sum=sum+Arr[i];
}
cout<<sum;
}
}





   
