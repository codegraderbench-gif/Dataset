#include <iostream>

using namespace std;

bool isprime(int n){
int k = 0;
if(n == 2) return true;
if(n == 3) return true;
for(int j = 2; j < n;j++){
if(n % j == 0){
k++;
break;
}
}
if(k == 0) return true;
else return false;
}

int main(){
int n,i;
cin >> n;
if(n > 5){
for(i = 2; i < n;i++){
if(isprime(i) == true && n % i == 0) cout << i << endl;
}
}
if(n == 2) cout << "2";
if(n == 3) cout << "3";
if(n == 4) cout << "2";
if(n == 5) cout << "5";
if(isprime(n)) cout << n;
}
