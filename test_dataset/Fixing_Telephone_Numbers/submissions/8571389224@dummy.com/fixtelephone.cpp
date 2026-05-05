#include<iostream>
using namespace std;



int main(){
    int n,a,b;
    cin >> a >> b;
    n=a+b;
    if( (n>1000&&n<2000) || (n>3000&&n<4000) || (n>4000&&n<5000)){
        cout << 2159 <<n;
    }
    else if( (n>5000&&6000) || (n>7000&&n<8000) || (n>8000&&n<9000)){
        cout << 2159 <<n;
    }
    if( (n>1&&n<=999) || (n>2000&&n<3000) || (n>6000&&n<7000) || (n>9000 && n<<10000)){
        cout << "invalid";
    }
}