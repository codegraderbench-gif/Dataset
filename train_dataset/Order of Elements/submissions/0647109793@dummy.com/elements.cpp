#include<iostream>
using namespace std;
int main(){
    int n;
    char out='N';
    int count1=0,count2=0,count3=0;
    cin>>n;
    int input[n];
    for( int i=0;i<n;i++){
        cin>>input[i];
    }
    for( int i=n-1;i>=0;i--){
        cout<<input[i]<<" ";
    }
    cout<<endl;
    for( int i=0;i<n-1;i++){
        if( input[i]==input[i+1]) count1++;
    }
    for( int i=0;i<n-1;i++){
        if( input[i]>=input[i+1]) count2++;
    }
    for( int i=0;i<n-1;i++){
        if( input[i]<=input[i+1]) count3++;
    }
    if( count2==(n-1)) out='D';
    if( count3==(n-1)) out='A';
     if( count1==(n-1)) out='B';
    cout<<out<<endl;

    
}