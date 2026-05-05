#include <iostream>
using namespace std;
void swap(int m,int n) {
    int tmp=m;
    m=n;n=tmp;
}
int reverse (int A[],int n) {
    int maxi=0;
    for(int i=0;i<n;i++) {
        if (A[i]>A[maxi]) {
            maxi=i;
            swap(A[maxi],A[0]);
        }
    }
    return A[maxi];
    
}
int main() {
    int n;cin>>n;n<100;
    int A[n];
    for(int i=0;i<=n-1;i++) {
        cin>>A[i];
    }
    for(int i=n;i>0;i--) {
    cout<<reverse(A,i);
    }
    cout<<endl;
    for(int i=n;i>0;i--)
    {
        if (reverse(A,i)%2 !=0) {
        A[i]=0;
    }
    }
    for (int i=n;i>0;i--)
    cout<<reverse(A,i);

}
    

    