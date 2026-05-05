#include <simplecpp>
main_program{

int n=0;
int a=1;
int A=1;
int B=0;
int c=2;
int b=1;

cin >> n;

repeat(4){
    cout << B << a << " ";
    a = a + b;
    b = b + 1;
}
repeat(n-4){
    cout << a << " ";
    a = a + b;
    b = b + 1;
}
cout << endl;
A=A+2;
cout << B << A << " ";
repeat(2){
A=A+c;
    cout << B << A << " ";
c=c+1;
repeat(n-3){
    cout << A << " ";
    A = A + c;
    c = c + 1;
}
}
}