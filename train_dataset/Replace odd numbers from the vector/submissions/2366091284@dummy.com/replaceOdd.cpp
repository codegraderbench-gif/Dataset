#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    if((n>100)||(n<1)){cout<<"invalid number of elements!!";}
    else{
        int A[n];
    for(int i=0;i<n;i++){
        cin>>A[i];
    }
    for(int i=0;i<n;i++){
        cout<<A[n-i-1]<<" ";
    }
    cout<<endl;
    for(int i=0;i<n;i++){
        if((A[i]%2)==1){A[i]=0;}
    }
    for(int i=0;i<n;i++){
        cout<<A[i]<<" ";
    }
    }

}