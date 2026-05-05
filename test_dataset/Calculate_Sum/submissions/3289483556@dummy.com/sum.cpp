#include<iostream>;
using namespace std;
int main(){
    int n,x,s=0;
    cin >> n;
    int A[n];
    for(int i=0;i<n;i++){
        cin >> A[i];
    }
    cin >> x;
    for(int i=0;i<n;i++){
        cout << A[n-1-i] << " ";
        if(A[i]>x){
            s=s+A[i];
        }
    }
     cout << endl << s;
}