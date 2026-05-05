#include <iostream>
using namespace std;

int distinctPaths(int A[], int x, int b=0){
        int i = b;
        int j = 1;
        int s = 0;
        for(;j<=A[i]&&(i+j)<=x-1;j++){
                if((i+j)==x-1){ s++;continue;}
                s = s+ distinctPaths(A,x,i+j);
                };
        return s;
}

int main() {
    int n;
    cin >> n;
    int jumps[n];
    for(int i=0;i<n;i++) cin >> jumps[i];
    int s = distinctPaths(jumps,n);
    cout <<s;
}
