#include <iostream>
using namespace std;

int jump(int n,int arr){
    int count =0;
    if(n==0){
        return count;
    }
     n--;
    for(int i=0;i<=arr[i];i++){
    count = jump(n+i,arr);
    }
   
}

int main(){
    int n;
    cin>>n;
    int arr[50];
    int i;
    for( i=0;i<n;i++){
    cin>>arr[i];
    }

 jump(n,arr);
    return 0;
}