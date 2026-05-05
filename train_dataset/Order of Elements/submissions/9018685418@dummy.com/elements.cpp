#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int A[n];
    for (int i=0;i<n;i++){cin>>A[i];}
    for (int i=n-1;i>=0;i--) cout << A[i]<<" ";
    cout <<endl;
    bool B=true;
    for (int i=0;i<n-1;i++){
        if (A[i]!=A[i+1]){ B=false;break;}
    }
    if (B){
        cout <<'B';
        return 0;
    }
    bool As=true;
    for (int i=0;i<n-1;i++){
        if (A[i]>A[i+1]){ As=false;break;}
    }
    if (As){
        cout <<'A';
        return 0;
    }
    bool D=true;
    for (int i=0;i<n-1;i++){
        if (A[i]<A[i+1]){ D=false;break;}
    }
    if (D){
        cout <<'D';
        return 0;
    }
    cout <<'N';
}