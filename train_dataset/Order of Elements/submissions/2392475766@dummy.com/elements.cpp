#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int arr[n];
    
    for(int j=0;j<n;j++){
        cin >> arr[j];
    }
    for(int j=n-1;j>=0;j--){
    cout<< arr[j]<<" ";
    if(j==0){cout<< endl;}
    }
    int sum1=0,sum2=0,sum3=0,sum4=0;
    for(int i=0;i<n-1;i++){
        if(arr[i]<=arr[i+1]){
        sum1 +=1;
        }
    }
    for(int i=0;i<n-1;i++){
        if(arr[i]>=arr[i+1]){
        sum2 +=1;
        }
    }
    for(int i=0;i<n-1;i++){
        if(arr[i]==arr[i+1]){
        sum3 +=1;
        }
    }
    if(sum1==n-1){
        if(sum3 ==n-1){cout<<"B";}
        else{cout<<"A";}
    }
    if(sum2==n-1){
        if(sum3 !=n-1){cout<<"D";}
        
    }
    if(sum1!=n-1 && sum2!=n-1 && sum3!=n-1 ){cout<<"N";}
    return 0;
}