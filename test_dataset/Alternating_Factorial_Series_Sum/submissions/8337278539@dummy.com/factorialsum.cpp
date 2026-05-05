#include<simplecpp>
#include<iomanip>
double factorial(int n){
   double fact=1;
   for(int k=1; k<=n; k++){
    fact*=k;       
    }
    return double(1/fact);
}
main_program{
     unsigned int n;
     cin>>n;
     double sum=0;
     int sign=1;
     for(int i=1; i<=n; i++){
        sum+=(factorial(i)*sign);
        sign*=-1;
     }
     std::cout<< std::setprecision(6)<<std::fixed<<sum; 
}