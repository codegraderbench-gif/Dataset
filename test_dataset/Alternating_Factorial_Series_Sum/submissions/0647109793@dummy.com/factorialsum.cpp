#include<simplecpp>
#include<iomanip>
main_program {
    float n,p=1,t=1,y;
    cin>>n;
    if( n>=1&&n<=15){
        for (int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
                p=p*j;
                        }
                t=pow(-1,i+1)*(1/p)+t;
                p=1;

    }
}
    std::cout<<std::setprecision(6)<<std::fixed<<t-1<<endl;
}