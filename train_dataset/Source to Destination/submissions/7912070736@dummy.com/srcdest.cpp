#include <iostream>
using namespace std;
int ways( int arr[],int n, int currentposition =0){
    if (currentposition==(n-1)){
        return 1;
    }
    
    for (int i=1; i<arr[currentposition]; i++){
        currentposition+=i;
        return ways(arr,n,currentposition);
    }
}
int main(){
    int n;
    cin>>n;
    int jumps[n];
    for(int i=0; i<n; i++){
        cin>>jumps[i];
    }
    cout<< ways(jumps,n);
}