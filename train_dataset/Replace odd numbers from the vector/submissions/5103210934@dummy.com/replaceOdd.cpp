#include <iostream>
using std::cin;
using std::cout;
int main(){
    int n;
    cin>>n;
    if(n<=100){
        int arr[100];
        int mod[100];
        for(int i=0;i<n;++i){
            cin>>arr[i];
            if(arr[i]%2==0){
                mod[i]=arr[i];
            }
            else mod[i]=0;
        }
        for(int j=n-1;j>=0;j--){
            cout<<arr[j]<<" ";
        }
        cout<<std::endl;
        for(int k=0;k<n;++k){
            cout<<mod[k]<<" ";
        }


    }
}