#include<iostream>
using namespace std ;

int Sum(int arr[] , int n , int X){
    int sum = 0 ;
    for (int i=n-1 ; i>=0 ; i-- ){
        cout << arr[i] << " ";
        if (arr[i] > X){
            sum = sum +arr[i] ;
        }
    }
    cout << endl ;
    return sum;

}

int main(){
    int n;
    cin >> n;

    int arr[n] ;

    for (int i=0 ; i<n ; i++){
        cin >> arr[i] ;
    }

    int X ;
    cin >> X ;

    cout << Sum(arr , n , X)<< endl ;

    
}