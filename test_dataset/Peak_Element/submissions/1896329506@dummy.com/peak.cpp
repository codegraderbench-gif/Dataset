#include<iostream>
using namespace std;
int main(){
        int A[100] = {};
        int n;
        cin >> n ;
        for(int i=0;i<n;i++){
                cin >> A[i];
        }
        for(int i=n-1;i>=0;i--){
                cout << A[i] << " " ;}
        cout << endl ;
        for(int i=1;i<n-1;i++){
                if(A[i]>A[i-1] && A[i]>A[i+1]){
                        cout << i ;
                } }
}
