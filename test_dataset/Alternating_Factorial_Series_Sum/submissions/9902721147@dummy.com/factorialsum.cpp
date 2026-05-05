#include <simplecpp>
#include<iomanip>
double factorial(double n){
        double f = 1; double i =1;
        repeat(n){
            f = f*i; i = i +1;
        }
        return f;
    }
main_program{
    double n; cin>>n; double sum = 0; double i = 0;
    
    double j =1;
    repeat(n){
        double k = factorial(j);
        sum = sum + (pow(-1,i)/k);
        j = j+1; i =i +1;
    }
    std::cout<<std::setprecision(6)<<std::fixed<<sum;
}