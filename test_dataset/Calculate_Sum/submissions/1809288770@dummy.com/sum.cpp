#include<iostream>
using namespace std;
int main(){
    int n,x;
    cin>>n;
    int A[n];
    for(int i=0;i<n;i++){
        cin >>A[i];
    }
    cin>>x;
    for(int i=n-1;i>-1;i--){
        cout << A[i] <<' ';
    }
    cout << endl;
    int sum=0;
    for(int i=0;i<n;i++){
        if(A[i]>x){
            sum=sum+A[i];
        }
    }
    cout << sum;
}