#include<iostream>
using namespace std;

int totalPaths(int arr[], int n , int i){
int maxLength=arr[i];

   if(i==n-2) return 0;
   int numberOfWays=((arr[i])*(arr[i]-1))/2;

   int j=n-arr[i]-1;
   return j+totalPaths(arr,n,j);
}


   


int main(){
    int n;
    cin>>n;
    int jumps[n];
    for(int i=0; i<n; i++){
        cin>>jumps[i];
    }
    
cout<<totalPaths(jumps,n,0);
}