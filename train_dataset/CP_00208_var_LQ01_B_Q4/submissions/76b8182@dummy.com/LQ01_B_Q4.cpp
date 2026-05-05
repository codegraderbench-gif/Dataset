#include<iostream>
using std::cout;
using std::cin;

int main(){
int n; int r; int a = 1;int b = 1;
cin >> n >> r;
long double nCr = 1;
while(a <= r/2){
nCr = nCr/a;
a++;
}
while(b <= r/2){
nCr = nCr * (n - b + 1);
b++;
}
while(a <= r){
nCr = nCr/a;
a++;
}
while(b <= r){
nCr = nCr * (n - b + 1);
b++;
}

cout << nCr <<"\n";
}



