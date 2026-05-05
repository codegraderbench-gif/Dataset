#include<simplecpp>
#include<iomanip>


float fac(int a) {
    int f=1;
    for(int i=1;i<=a;i++) {
        f=f*i;
    }
    return f;
}
main_program {
    int n;cin>>n;
    float ans=0.0;
    float b;

    for (int i=1;i<=n;i++) {
        b=pow(-1,i-1)*(1.0/fac(i));
        ans=ans+b;

    }
    std::cout<<std::setprecision(6)<<std::fixed<<ans;

}


