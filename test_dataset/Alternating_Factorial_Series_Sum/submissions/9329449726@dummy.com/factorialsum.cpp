#include<simplecpp>
#include<iomanip>
main_program{
    int n;
    cin>>n;
    float result;
    for(int i=1;i<=n;i++){
        int mul=1;
        for(int j=1;j<=i;j++){
            mul=mul*j;
        }
        float mul2=1.0/mul;
        if((i%2==0))
            result=result-mul2;
        else
            result=result+mul2;
    }
    cout<<fixed<<setprecision(6)<<result;
}