#include<simplecpp>
#include<iomanip>
double factorial( int a){
    float fact=1;
    while(a!=0){
        fact=fact* a;
        a--;
    }
    return fact;
}

double sum(int &n){
    double ans=0;
    int temp=n;
    for(int i=1; i<=n && temp!=0; i++ , temp--){
        double b= factorial(temp);
        ans= ans + pow(-1, i+1)* 1/(b) ;
    }
    return ans;
}
main_program{
 int n;
 cin>>n;
 std::cout<<std::setprecision(6)<<std::fixed<< sum(n);
 
}