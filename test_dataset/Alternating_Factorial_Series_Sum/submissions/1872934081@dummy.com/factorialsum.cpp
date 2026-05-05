#include<simplecpp>
main_program{
    int n,k= -1, fact=1;
    double p,t=0;
    cin>>n;
for(int i=1; i<=n; i++){
    fact *= i;
    p=1.0/fact;
    repeat(n-1){p*=k;}
    t += p;
}
cout<<t;
}