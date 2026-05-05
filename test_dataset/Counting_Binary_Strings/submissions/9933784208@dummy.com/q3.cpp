#include<iostream>
using namespace std;

int B( int n , int k ){
    if(n == 0 && k == 0){
        return 1;
    }
    
     else if (k > (n/2)){
        return 1;
    }
    else if (k <= (n/2)){
        return B(n-1,k)+B(n-2,k-1);
    }

}

int main(){
    int n , k ;
    cin >> n >> k;
    cout << B(n , k)<< endl;
}