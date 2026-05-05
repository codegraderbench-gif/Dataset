#include<simplecpp>
#include<iomanip>

double fac(double n){
    double f=1;
    for(int i=1;i<=n;i++){
        f=f*i;

    }
    return f;
}


main_program{
    int n,b=1;
    cin>>n;
    float a=0,c=1;
    for(int i=1; i<=n;i++){
        if(b%2 !=0){
            a=a+(c/fac(b));
        }
        else{
            a=a-(c/fac(b));
        }
        b++;

    }
    std::cout << std::setprecision(6) << std::fixed <<a;
}





























