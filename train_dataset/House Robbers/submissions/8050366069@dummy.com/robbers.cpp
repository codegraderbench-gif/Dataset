#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int money[n];
    for(int i=0;i<n;i++){
        cin>>money[i];
    }
    int sum1=0;
    int sum2=0;
    for(int i=0;i<n;i=i+2){
        sum1+=money[i];
    }
    for(int i=1;i<n;i=i+2){
        sum2+=money[i];
    }
    if(sum1<sum2){
        cout<<sum2;
    }
    else cout<<sum1;
}