#include <iostream>
using namespace std ;
int main () {
    int n ;
    cin >> n ;
    int nums [n];
char c;

    for (int i = 0 ; i < n ; i++){
        cin >> nums [i] ;
    }


    int reverse [n] ;

    for (int i = 0 ; i < n ; i++){
        reverse [i] = nums [n-i-1];
    }


    for (int i = 0 ; i < n ; i++ ){
        cout << reverse [i] << " ";
    }
  cout << "\n";

for (int i = 0 ; i < n - 1 ; i++){
    if ( nums [i] == nums [i+1]) {c == 'B'; break ;}
        else if ( nums [i] >= nums [i+1]) {c == 'D'; break ;}
    else if ( nums [i] <= nums [i+1]) {c  == 'A'; break ;}

    else c == 'N';
}
cout << c ;
}