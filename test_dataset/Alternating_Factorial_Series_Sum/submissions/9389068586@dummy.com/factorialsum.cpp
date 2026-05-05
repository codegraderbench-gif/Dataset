#include<simplecpp>
#include<iomanip>
float fact(float n){
    float mul = 1;
    int count = 1;
    repeat(n){
        mul = mul*count;
        count = count + 1;
    }
    return mul;
}
main_program{
    float n;
    bool one = true;
    float sum = 0;
    int count = 1;
    cin >> n;
    repeat(n){
        if(one){
            sum = sum + 1/(fact(count));
            count = count + 1;
        }else{
            sum = sum - 1/(fact(count));
            count = count + 1;
        }
        one = !one;
    }
    std::cout << std::setprecision(6) << std::fixed << sum;
}