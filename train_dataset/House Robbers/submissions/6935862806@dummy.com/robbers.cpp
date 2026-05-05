#include<iostream>
using namespace std;
int Collect(int arr[], int n){
    int even=0, odd=0;
    for(int i=0; i<n; i++){
        if(i%2==0){
            even += arr[i];
        } else if(i%2!=0){
            odd += arr[i];
        }
    }
    if(even>odd) {
        return even;
        } else{
            return odd;
        } 
        
}
int main(){
    int N;
    cin>>N;
    int A[N];
    for(int i=0; i<N; i++){
        cin>>A[i];
    }
    cout<<Collect(A,N)<<endl;

}