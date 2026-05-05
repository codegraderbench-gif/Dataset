#include<iostream>
using namespace std;
int main (){
    int n;
    cin >> n;
    int num[n];
    for(int i=0;i<n;i++){
        cin >> num[i];
    }
    for(int i=(n-1);i>=0;i--){
        cout<< num[i] << " ";
    }
    cout << endl;
    for(int i=0;i<n;i++){
        if (num[i]%2 == 0) num[i]=num[i];
        else num[i]= 0;
    }
    for(int i=0;i<n;i++){
        cout << num[i] << " ";
    }
}