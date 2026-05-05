#include<iostream>
using namespace std;
int main(){
    int n; 
    cin >> n;
    int* p= new int[n];
    for(int i=0; i<n; i++){
        cin >> p[i];
    }
    for(int i=0; i<n; i++){
        cout << p[n-i-1]<<" ";
    }
    cout<<endl;
    for(int i=0; i<n; i++){
        if(p[i]%2==0);
        else p[i]=0;
    }
    for(int i=0; i<n; i++){
        cout << p[i]<< " ";
    }
    cout << endl;
}