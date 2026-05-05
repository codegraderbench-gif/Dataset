#include<iostream>
using namespace  std;
  int Collect(int s ,int A[],int k) {
    
    if(k>s) {
        
        return 0;
    }
    
    
        int max1 = A[0] + Collect(s,A,k+2);
    int max2= Collect(s,A,k+1);
    if(max1>max2)
    return max1;
    else
    return max2;
    
    
    
    
}
int main() {
    int n;
    cin >> n;
    int A[n];
    for(int i=0;i<n;i++) {
        cin >> A[i];
    }
    int k;
    cin >> k;
    cout << Collect(n,A,k);
    
}