#include<simplecpp>
double sinx_inverse(double x){
        double sinx_inverse;
        sinx_inverse=x+x*x*x/6+x*x*x*x*x*x*3/40+x*x*x*x*x*x*x*5/84+x*x*x*x*x*x*x*x*x*35/144+x*x*x*x*x*x*x*x*x*x*x*63/(4*64*11)+x*x*x*x*x*x*x*x*x*x*x*x*x*7*99/(4*64*12*13);
        return sinx_inverse;
}
main_program{
        double x;
       cin>>x;
cout<<fixed;
cout.precision(3);
cout<<sinx_inverse(x)<<endl;
}

