#include <iostream>
using namespace std;

void print( int a[] , int n){
    for(int i =n-1 ; i >=0 ; i-- ){
        cout << a[i] << " ";
    }
}

int find( int a[], int n){
    for(int i =1 ; i <n-1 ; i++ ){
        if( a[i] > a[i-1] && a[i] > a[i+1]){
            return i;
        }
    }
    return -1;
}

int main(){
    int n;
    int a[100];
    cin >> n;
    for(int i =0; i <n; i++){
        cin >> a[i];
    }

    print(a, n);
    cout  << "\n" <<find(a,n);
}