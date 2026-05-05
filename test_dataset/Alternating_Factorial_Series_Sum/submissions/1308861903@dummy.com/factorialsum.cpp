#include<simplecpp>
#include<iomanip>
int main()
{double k,a,i,t;
int N;
cin>>N;

double ans;
for(i=1,ans=0;i<=N;i++)
{for(a=1;a<=i;a++){
    k*=a;
}
t=pow(-1,i+1);
    ans+=(t/k);}
    std::cout<<std::setprecision(6)<<std::fixed<<ans;
    
}