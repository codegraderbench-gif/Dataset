#include <iostream>
using namespace std;

int C(n,k){
    if (k == 1 || n == 1) return 0;
    else return C(n-1,k) + C(n,k-1);
}

int main (){
   unsigned int n,k ;
    cin >> a >> " " >> b ;
    cout << C(n,k) << endl;
  return 0;
}