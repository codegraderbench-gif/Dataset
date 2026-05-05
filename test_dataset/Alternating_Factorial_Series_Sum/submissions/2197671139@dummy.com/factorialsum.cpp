#include<simplecpp>
#include<iomanip>
main_program {
    float n;
    cin >> n;
    float r=0;
    int q=1;
    while(n>0){
        float factorial=1,p=n,a=1;
        while(p>0){
            factorial=factorial*p;
            p--;
        }
        r=r+((a/factorial)*q);
        q=q*(-1);
        p++;
        n--;
    }
    std::cout << std::setprecision(6) << std::fixed << r;
}