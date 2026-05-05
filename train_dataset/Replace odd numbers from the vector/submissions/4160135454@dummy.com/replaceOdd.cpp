#include<iostream>
using namespace std;
int main(){
    int n;
    cin >> n;

    int Arr[n];
    for(int i=0;i<n;i++){
        cin >> Arr[i];
    }
    for(int j=n-1;j>=0;j--){
        cout << Arr[j] << " ";
    }cout << endl;
    for(int k=0;k<n;k++){
        if(Arr[k]%2!=0){
        Arr[k]= 0;
        }cout << Arr[k] << " ";
        
    }cout << endl;
   

    return 0;
}