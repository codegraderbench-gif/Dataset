#include<simplecpp>
#include<iomanip>

int fact(int n) {
        int f=1;
        int i=1;
        while(i<=n) {
            f = f*i;
            i+=1;
        }
        return f;
    }

main_program {
    int n;
    cin >> n;
    float sum=0;
    int a=1;
    while(a<=n) {
        sum += (pow(-1, (a+1)))/(fact(a));
        a+=1;
    }
    std::cout << std::setprecision(6) << std::fixed << sum;   
}