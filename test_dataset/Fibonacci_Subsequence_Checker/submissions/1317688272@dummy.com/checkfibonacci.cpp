#include <iostream>
using namespace std;

int fib(int n) {
        if (n>1) return (fib(n-1)+fib(n-2)) ;
        else if (n==1) return 1;
        else return 0;
}

int main() {
    bool x =false;
    int M;
    cin >> M;
    int term;
    int prevcount=0;
    int count=0;
    int checker=0;
    for (int i = 0; i<M ; i++ ) {
        if (count==prevcount) {
            if (count==1) {
                checker = 9;}
        }
        prevcount = count;
        cin >> term;
        while(true) {
            if (term==fib(count)) {
                x = true;
                break;
            }
            if (term<fib(count)) {
                cout << "false" ;
                return -1;
            }
            count = count+1;
        }
        if (count<prevcount) {
            cout << "false" ;
            return -1;
        }
        if (checker==9&&count==1) {
            cout << "false";
            return -1;
        }
    }
    cout << "true" ;
}