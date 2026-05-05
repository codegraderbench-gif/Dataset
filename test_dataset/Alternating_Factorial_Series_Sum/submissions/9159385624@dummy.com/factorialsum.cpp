#include<simplecpp>
#include<iomanip>
float fact(int num){
    int pro=1;
    for(int i=1; i<=num; i+=1){
        pro*=i;
    }
    return pro;
}

main_program{
    float sum=0, sign=1, i=1;
    int n;
    cin >> n;
    while(i<=n){
        sum=sum+ (sign*(1/fact(i)));
        sign*=(-1);
        i+=1;
    }
    std::cout << std::setprecision(6) << std::fixed << sum << endl;
}