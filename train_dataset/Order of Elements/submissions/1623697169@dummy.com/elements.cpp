#include <iostream>
using namespace std;

void result(int A[],int n){
    int h=A[0];
    bool letter1=true;
    for(int i=0;i<n;i=i+1){
        if (A[i]!=h){
            letter1=false;
            break;
        }
    }
    if (letter1==true){
        cout<<'B'<<endl;
        return;
    }
    bool letter2=true;
    for(int i=0;i<n-1;i=i+1){
        if(A[i+1]<A[i]){
            letter2=false;
            break;
        }
    }
    if (letter2==true){
        cout<<'A'<<endl;
        return;
    }

    bool letter3=true;
    for(int i=0;i<n-1;i=i+1){
        if(A[i+1]>A[i]){
            letter3=false;
            break;
        }
    }
    if (letter3==true){
        cout<<'D'<<endl;
        return;
    }
    cout<<'N'<<endl;
}

void printer(int A[],int n){
    for(int i=1;i<=n;i=i+1){
        cout<<A[n-i]<<" ";
    }
}
int main(){
    int n;
    cin>>n;
    int A[n];
    for(int x=0;x<n;x=x+1){
        int j;
        cin>>j;
        A[x]=j;
    }
    printer(A,n);
    result(A,n);
    
}

