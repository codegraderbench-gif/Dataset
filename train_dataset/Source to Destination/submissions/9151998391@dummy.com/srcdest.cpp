#include<iostream>
using namespace std;

int main(){    
    int n;
    cin>>n;
    int jump[n];
    for(int i=0; i<n; i++){
        cin>>jump[i];
    }
    int count=0;
    for(int i=0; i<n; i++){
        for(int j=i; j<n; j++){
            if(i+jump[i]<(n-1-i)){
                count++;
            }
        }
    }
    cout<<count;
}