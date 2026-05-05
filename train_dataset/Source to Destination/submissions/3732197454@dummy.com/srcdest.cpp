#include<iostream>
using namespace std;
int ways(int pos,int arr[],int n){
    if(pos==(n-1)) return 1;
    int total;
    for(int i=pos;i<=pos+arr[pos];i++){
        total+= ways(i,arr,n);
    }
    return total;


}
int main(){
    int n;
    cin>>n;
    int jumps[n];
    for(int i=0;i<n;i++){
        cin>>jumps[i];
    }
    int Totalways;
    Totalways= ways(0,jumps,n);
    cout<<Totalways;

}