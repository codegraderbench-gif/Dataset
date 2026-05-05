#include<simplecpp>
main_program{
    unsigned int n,r;//not doing anything for constraints, as they are as assumptions
    cin>>n>>r;
    long double nCr=1.0;
    while(r>0){
        nCr*=(n*1.0)/r;
        n-=1;
        r-=1;
    }
    cout<<nCr;
}