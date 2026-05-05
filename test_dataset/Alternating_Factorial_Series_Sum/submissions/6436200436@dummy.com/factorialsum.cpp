#include<simplecpp>
#include<iomanip>
#include<math.h>
int factorial(int x){
    int product=1;
    for(int i=1;i<=x;i++){
        product=product*i;
    }
    return product;
}
main_program{
int N;
cin>>N;
float ans=0.0000000;
for(int i=1;i<=N;i++){
ans= ans+ pow(-1,i-1)*1/factorial(i);
}
std::cout<<std::setprecision(6)<<std::fixed<<ans;
return 0;
}
