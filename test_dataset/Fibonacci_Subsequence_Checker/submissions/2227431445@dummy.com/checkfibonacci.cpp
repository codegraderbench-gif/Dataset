#include<simplecpp>
bool fibonacci(int n){
    int n0=0,n1=1,k=1;
    for (;k<=n;k=n1+n0){
        n1=k;n0=n1;
    }
    if (k!=n) return false ;
}
main_program{
    int M,i;
    cin>>M;
    int n1,n2,n;
    cin>>n1>>n2;
    if (fibonacci(n1)!=false&&fibonacci(n2)!=false){
        for(i=0,cin>>n;i<M-2,n=n1+n2;i++,cin>>n){
            n=n2;n2=n1;
        }
        if (i==M-3)cout<<"true";
        else cout<<"false";
    }
    else cout<<"false";
}