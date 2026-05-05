#include<iostream>
using namespace std;
int main(){

    int N;
    cin>>N;
    int ser[100];
    for(int i=0;i<N;i++){
        cin>>ser[i];
    }
    int serr[100];
    for(int i=0;i<N;i++){
        cout<<ser[N-i-1]<<" ";
    }
    cout<<endl;
    for(int i=1;i<N-1;i++){
        if(ser[i]>ser[i+1] && ser[i]>ser[i-1]){
            cout<<i;
        }
    }
}

