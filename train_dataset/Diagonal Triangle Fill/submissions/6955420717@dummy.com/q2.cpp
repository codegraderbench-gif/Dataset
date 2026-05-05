#include<simplecpp>
main_program{
    int n,i,j,a,b,c,d;
    cin >> n;
    a=1;
    b=1;
    i=0;
    j=0;
    c=0;
    d=0;
    while(i<n){
        while(j<(n-i+2)){
            cout << a;
            j=j+1;
            a=a+b;
            b=b+1;
        }
        cout << endl;
        c=c+d;
        d=d+1;
        a=c;
        i=i+1;
        

    }
}