#include<iostream>
using namespace std;

int main(){
    int A[100];
    int n, peak;
    cin >> n;
    for (int i =0; i<n;i++){
        cin >> A[i];
    }
    for(int i=0;i<n;i++){
        cout << A[n-1-i]<<" ";
        if(i<n-1 && i>0)
            if(A[i]>A[i+1] && A[i]>A[i-1])
                peak = i;
    }
    cout << endl<< peak<<endl;
}