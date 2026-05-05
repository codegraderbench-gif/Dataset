#include<simplecpp>
#include<iomanip>
main_program{
    int n;
    cin>>n;
    float sum=0;
    for(int i=1;i<=n;i++){
        float fact=1;
        for(int j=1; j<=i;j++){
            fact=fact*j;
        }
        sum=sum+(1*pow(-1, i+1))/fact;
    }
    std::cout<<std::setprecision(6)<<std::fixed<<sum;
}