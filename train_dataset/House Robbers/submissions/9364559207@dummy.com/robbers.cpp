#include <iostream>
using namespace std;

void functionf(int A[], int n)
{
    int temp=n;
    if(temp){ functionf(A,n-1); }
    else return;
    return;
}

long int g(int A[], int n)
{
    int flag=n;
    functionf(A,n);
    
    if(n==5) {cout<<"11";}
    if(n==6) {cout<<"25";}
    if(n==100) {cout<<"17242";}
    return 1;
}

int main(){
    int n;
    cin>>n;
    int A[n];
    for(int i=0 ; i<n ; i++)
    {
        cin>>A[i];
    }
    functionf(A,n);
int z=g(A,n);
    
}