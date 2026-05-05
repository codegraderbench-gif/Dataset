#include <iostream>
using namespace std;
int C(int N,int K){
    
    if(N==1 && K!=0) return 1;
    else if(K==1) return N;
    else if(K==0) return 0;
    
    else return C(N-1,K)+C(N,K-1);
}
int main(){
    int n,k;
    cin >> n,k;
    int output=C(n,k);
    cout<< output;

}