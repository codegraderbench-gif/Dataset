#include<iostream>
using namespace std;
int collect(int A[],int n,int k)
{   
    int a=0;
    int b=0;
    if(n==1)
        return A[0];
    if(n==2)
    {
        if(A[1]>A[0])
            return A[1];
        else 
            return A[0];
    }
    if(k == n-3)
    {   
        if(A[k] + A[n-1] > A[n-2])
            return A[k] + A[n-1];
        else 
            return A[n-2];
    }
    if(k == n-2)
    {
        if(A[n-2]>A[n-1])
            return A[n-2];
        else 
            return A[n-1];
    }
    a = A[k] + collect(A,n,k+2);
    b = collect(A,n,k+1);
    if(a>b)
        return a;
    else 
        return b;

}
int main(){
    int n,k=0;
    cin >> n;
    int A[n];
    for(int i=0;i<n;++i)
        cin >> A[i];
    cout << collect(A,n,k);
}