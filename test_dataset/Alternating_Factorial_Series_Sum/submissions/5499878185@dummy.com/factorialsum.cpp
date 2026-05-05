#include<simplecpp>
#include<iomanip>
main_program{
    int N;
    double ans=0,num1,num2,num3;
    cin>>N;
    for(int p=1;p<=N;p++){
        double prod=1;
        for(int q=p;q>0;q--){
            prod=prod*q;
        }
     num1=1/prod;
     num2=pow(-1,p-1);
      num3=num1*num2;
      ans=ans+num3;
    }
    std::cout<<std::setprecision(6)<<std::fixed<<ans;
}