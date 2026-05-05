#include<iostream>
using namespace std;

int main(){
    int N;
    cin>>N;
    int nums[N];
    for(int i=0; i<N; i++){
        cin>>nums[i];
    }
    int B[N]; // reverse array
    for(int i=0; i<N; i++){
        B[i] = nums[N-i-1];
    }
    for(int i=0; i<N; i++){
        cout<<B[i]<<" ";
    }
    cout<<endl;
    int a=0, b=0, d=0, n=0;
    for(int i=0; i<N; i++){
        if((B[i] < B[i+1]) && (B[i+1] < B[i+2]) && (B[i+2] < B[i+3])){
            a++;
        }
        if(B[i] == B[i+1] == B[N-i-2] == B[N-i-1]){
            b++;
        }
        if((B[i] > B[i+1]) && (B[i+1] > B[i+2]) && (B[i+2] >B[i+3])){
            d++;
        }
        else{
            n++;
        }
    }
        if(a>0){
            cout<<"A"<<endl;
        }
        else if(b>0){
            cout<<"B"<<endl;
        }
        else if(d>0){
            cout<<"D"<<endl;
        }
        else if(n>0){
            cout<<"N"<<endl;
        }
    }

