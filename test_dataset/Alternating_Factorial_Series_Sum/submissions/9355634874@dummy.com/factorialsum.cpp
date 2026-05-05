#include<simplecpp>
#include<iomanip>
main_program{
    unsigned int N,s=1,t=1;
    float ans=1;
    cin>>N;
    for (int i=1; i<=N;i++){
        while(i%2==0){
            for(int a=1; a<=i;a++){
                s=s*a;}
               break;
            }
        while(i%2!=2){
            for(int b=1;b<=i;b++){
                    t=t*b;}
                break;
            }
            ans=ans-1/s+1/t;
        } 
        std::cout << std::setprecision(6) << std::fixed<<ans;
    }