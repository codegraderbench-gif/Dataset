#include<simplecpp>
#include<iomanip>


int fact(int n){
    int x,fac;
    x=2;
    fac=1;
    while(x<=n){
        fac*=x;
        x++;
    }
    return fac;
}

main_program{
    int n,e,o;
    std::cin>>n;

    double ans,x,y;

    for(e=2;e<=n;e=e+2){
        double m;
        m= fact(e);
            x=x+(1/m);
    }
    
    for(o=1;o<=n;o=o+2){
        double n;
        n=fact(o);
            y=y+(1/n); 
    }
   
   ans=y-x;
   std::cout<<std::setprecision(6)<<std::fixed<<ans;



}