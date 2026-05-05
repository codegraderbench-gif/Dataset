#include<iostream>
#include<iomanip>


float factorial(float n){
    float a=1;
    for(;n>=1;n-=1){
        a=a*n;
    }
    return a;
}

int main(){
    int n;float a=1;int d=1;float r=2;
    std::cin>>n;
    for(;n>1;n-=1){
        if(d%2==1){
            a=a-(1.0/factorial(r));
        }
        if(d%2==0){
            a=a+(1.0/factorial(r));

        }
        d+=1;
        r+=1;

    }
    std::cout<<std::setprecision(6)<<std::fixed<<a;
}