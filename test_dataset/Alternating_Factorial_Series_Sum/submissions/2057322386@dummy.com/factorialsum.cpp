#include <simplecpp>
#include<iomanip>

int main(){
    int N;
    cin>>N;
    float i,x,n;
    i=1;x=2;n=2;
    repeat(N-1){
        i=i+1/n*pow(-1,x-1);
        n=x*(x+1);x++;
    }
    std::cout<<std::setprecision(6)<<std::fixed<<i;
}