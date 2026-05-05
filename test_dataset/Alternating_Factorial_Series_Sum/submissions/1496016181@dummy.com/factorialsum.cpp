#include<simplecpp>
#include<iomanip>
int factorial(int a){
    int fact = 1;
    for(int i = 1; i < a + 1;i++){
        fact = fact * i;
    }
    return fact;
}
main_program{
    int N;
    cin>>N;
    int l = 1;
    float sum = 0;
    for(int i = 1; i < N + 1;i++){
        float h = factorial(i);
        float term = l / h;
        sum = sum + term;
        l = l * -1;
    }
    std::cout << std::setprecision(6) << std::fixed << sum;
}