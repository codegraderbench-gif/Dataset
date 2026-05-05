#include<iostream>
using namespace std;
int collect (int arr[],int N,int k=0){
        if(N==2) return (arr[0]>arr[1])? arr[0]:arr[1];
        if(k>=N-2) return 0;
        if(arr[k]+arr[k+2]>arr[k+1]){
            collect(arr,N,k+3);
            return arr[k]+ arr[k+2];
        }
       else if((arr[k]+arr[k+2]<arr[k+1]))
        {
            collect(arr, N,k+2);
            return  arr[k+1];
        }
        else{
            collect(arr,N,k+3);
            return arr[k+1];
        }
        

    }
    int main(){
        int n;
        cin>>n;
        int ar[n];
        for(int i=0;i<n;i++)
        cin>>ar[i];
        cout<<collect(ar,n,0);
    }
    
