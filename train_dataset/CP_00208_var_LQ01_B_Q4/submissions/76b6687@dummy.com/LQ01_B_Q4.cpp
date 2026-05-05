#include <simplecpp>
main_program{
    long double n,r,c,d;
    long double s=1.00;
    cin>>n>>r;
    c=n;
    d=r;
    repeat(c-d){
    long double e = (n/(c-r));
    s=s*e;
    n=n-1;
    r=r+1;
    }
    cout<<s;
    
}