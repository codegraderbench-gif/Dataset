#include<simplecpp>
#include<iomanip>
main_program{
    int N;
    float a=1;
    float sum=0;
    cin>>N;
    for(int i=0;i<N;i++){
        
        sum=sum+(a/(i+1));
        a=((a)*(-1))/(i+1);
    }
    cout<<setprecision(6)<<fixed<<sum;
}