#include<iostream>
using namespace std;

int main(){
    int N;
    cin >> N;
    int A[N];
    for(int i=0; i<N; i++){
        cin >> A[i];
    }
    int X;
    cin>>X;
    for(int i=N-1; i>=0; i--){
        cout << A[i] << " ";
    }
    cout << endl;
    int c=0;
    for(int i=0; i<N; i++){
        if(A[i]>X){
            c=c+A[i];
        }
    }
    cout << c;
}