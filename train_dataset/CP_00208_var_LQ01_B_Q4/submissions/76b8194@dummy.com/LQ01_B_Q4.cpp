#include<simplecpp>
main_program{
    long double n, r;
    cin>>n>>r;

    long double nCr=1;

    for( int i=0 ; i<=r-1 ; i++ ){

        nCr=nCr*(1+((n-r)/(r-i)));
    }
    cout<<nCr;

}