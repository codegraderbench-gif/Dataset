#include<iostream>
using namespace std;
int main(){
int N; cin>>N;
int sum=0;
int arr[N];
for(int i=0; i<N; i++){
cin>> arr[i];    
}    
int X; cin>>X;
for(int j=N-1; j>=0; j--){
    cout<< arr[j]<<" ";
}
cout<<endl;
for(int k=0;k<N;k++){
    if(arr[k]>X){
        sum=sum+arr[k];
    }
}
cout<<sum<<endl;








}