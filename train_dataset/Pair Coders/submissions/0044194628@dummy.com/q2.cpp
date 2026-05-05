#include <simplecpp>
main_program{
    int n, m;
    bool iscompatible = true;
    cin>>n>>m;
    while(n>=10){
        if(n%10==0 && m%10==0) iscompatible = false;
        n /= 10;
        m /= 10;
    }
    if((n%10==1 && m%10==1) && iscompatible) cout<< "compatible";
    else cout<< "not compatible";
}