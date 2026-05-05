#include<iostream>
using std::cin, std::endl, std::cout;
int main(){
    int n; cin>>n;
    int Arr[100];
    for(int i=0; i<n; i++){
        cin>>Arr[i];
    }
    for(int i=(n-1); i>=0; i--){
        cout<<Arr[i]<<" ";
    }
    cout<<endl;
    int i=1;
    while(Arr[i]>Arr[i-1]) i++;
    i=i-1;
    cout<<i;
    

}