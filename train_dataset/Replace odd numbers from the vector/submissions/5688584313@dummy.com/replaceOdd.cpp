#include<iostream>
using namespace std;
int main(){
    int N;
    cin>>N;
    int array[N];
    for(int i=0;i<N;i++){
        cin>>array[i];
    }
    for(int i=N;i>0;i--){
        cout<<array[i-1]<<" ";
    }
    cout<<endl;
    for(int i=0;i<N;i++){
        if(array[i]%2!=0){
            array[i]=0;
        }
    }
    for(int i=0;i<N;i++){
        cout<<array[i]<<" ";
    }
}