#include<iostream>
using namespace std;
#include<vector>

int checkADNB(int A[],int n){
    int i=1;
    for (;i<n;i++){
        if(A[i-1]>=A[i])
        break;
    }
    if (i>>1&&i<<n)
    return 2;
    else if(i==n)
    return 1;
    else if (i==1){
        int j =1;
        for (;j<n;j++){
        if(A[j-1]<=A[j])
        break;
    }
    if (j==n)
    return 3;
    if (j==0)
    return 4;
    }
}


int main()
{
    int n;
    cin>>n;
    int A[n];
    for(int i=0;i<n;i++){
        cin>>A[i];
    }
    for (int j=0;j<n;j++){
        cout<<A[n-j-1]<<" ";
    }
    cout<<endl;

    if (checkADNB(A,n)==1)
    cout<<"A";
    else if(checkADNB(A,n)==2)
    cout<<"N";
    else if (checkADNB(A,n)==3)
    cout<<"D";
    else if(checkADNB(A,n)==4)
    cout<<"B";

}