#include<iostream>
using namespace std;
int main(){
    int n;cin>>n;
    int array[n];
for(int k=0;k<n;k++){
    cin>>array[k];
}
for(int j=(n-1);j>=0;j--){
    cout<<array[j]<<' ';
}
cout<<'\n';
int o;cin>>o;
int sum =0;
for(int y=0;y<n;y++){
    if(array[y]>o){
        sum=sum+array[y];
    }
}cout<<sum;}
