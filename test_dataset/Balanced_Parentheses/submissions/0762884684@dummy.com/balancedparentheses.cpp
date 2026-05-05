#include <simplecpp>
main_program {
    int n , a=0 ,l=0;
    cin>>n;
    repeat(n){
        char z;
        cin>>z;
        if (z=='(') {a=a+1;}
        if (z==')') {a=a-1;}
        if (l>=0) {l=a;}
    }
    if (a!=0) {cout << "INVALID " << a;}
    if (a==0) { if (l<0) {cout << "INVALID "<< a;}
    else cout<< "VALID "<<a;}
}