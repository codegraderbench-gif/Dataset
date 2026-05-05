#include<iostream>

using namespace std;

int main(){
    
    int n;
    cin >> n;
    int peak[n];
    for(int i=0;i<n;i++)
    cin >> peak[i];

    for(int i=n-1;i>=0;i--){
    cout << peak[i] <<" ";
    }
    cout << endl;
    

    for(int i=1;i<n;i++){
        if(peak[i-1]<peak[i] && peak[i]>peak[i+1])
        cout << i << " ";
    }
}