#include<simplecpp>
#include<iomanip>
main_program{
int N;
cin>>N;
double ans=0,term=-1;
for(double i=1;i<=N;i++){
    term*=(-1/i);
ans+=term;
}
std::cout<<std::setprecision(6)<<std::fixed<<ans;

}