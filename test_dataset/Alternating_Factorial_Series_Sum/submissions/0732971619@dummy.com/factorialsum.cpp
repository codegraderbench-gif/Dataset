#include<iostream>
#include<iomanip>
int main(){
    int N,frac=1;float ans=0,sign=1;std::cin>>N;
    for(int i=1;i<=N;i++){
        frac*=i;
        ans+=sign/frac;
        sign*=-1;
    }
    std::cout<<std::setprecision(6)<<std::fixed<<ans;
}