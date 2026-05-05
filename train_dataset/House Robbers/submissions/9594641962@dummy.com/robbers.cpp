#include<iostream>

int Collect(int n, int A[]) {
    int max;
    
    if(n==0) return n;

    max=A[n-2]+Collect(n-2,A);
    
    return max;
}    
    

int main() {
    int N;
    std::cin>>N;
    
    int A[N];

    for(int i=0; i<N; i++) {
        std::cin>>A[i];
    }

    std::cout<<Collect(N,A);
}