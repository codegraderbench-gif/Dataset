#include<simplecpp>
#include<iomanip>
#include<cmath>
main_program{
    int n;
    float c=1;
    float q;
    float r;
    
    int t=1;
    cin>>n;
    float x=1;
    float p=0;
    while(x<=n){
    while(t<=x){

            c=c*t;
            t++;
        }
         
         q=pow(-1,x+1);
         
         r=1/c;
        p=p+q*r;
        x++;
    }
    std::cout<< std::setprecision(6)<<std::fixed<<p;
}

