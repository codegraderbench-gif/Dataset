#include <iostream>
using namespace std;

int main(){
    int n;
    cin>>n;
    int A[n];
    for(int i=0;i<n;++i){
        cin>>A[i];
    }

    for(int j =0; j < n;++j){
        cout << A[n-j-1] << " ";
    }
    cout << '\n';
    int count = 0 ;
    for(int i = 0; i < n-1 ; ++i){
        if(A[i] > A[i+1] && A[i] > A[i-1]){
            cout <<count;
            break;
        }
        count++;
    }


}