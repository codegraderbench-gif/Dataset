#include<iostream>
using namespace std;
int max(int money[],int &bag,int house,int n){
    if(house>n)
        return bag;
    bag+=money[house];
    return max(money,bag,house+2,n);
    
}

int main(){
    int n;
    cin>>n;
    int house[n];
    for(int i=0;i<n;i++){
        cin>>house[i];
    }
    int bag=0;
    int sums[2];
    sums[0]=max(house,bag,0,n);
    sums[1]=max(house,bag,1,n);
    cout<<(sums[0]>sums[1]?sums[0]:sums[1]);
}