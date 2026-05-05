#include<simplecpp>
#include<iomanip>
main_program {

int N;
cin>>N;

for(int j=1; j<=N; j--)  
        {
            float f=0.0;
            f=f+log10(j);
        
    float d=pow(10,f);
    float sum=0.0;
    sum=sum+(pow(-1,j-1))/d;

std::cout<<std::setprecision(6)<<std::fixed<<sum;
        }
}
