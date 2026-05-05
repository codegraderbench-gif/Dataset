#include<simplecpp>
#include<iomanip>
main_program{
 float sum=0;
 int N;
 cin>>N;
 for(int i=0; i<N;i++){
    int k=1;
    for(int j=1;j<=(i+1);j++){
        k*=j;
    }
    int m=-1;
    repeat(i+1){
     m=(m*(-1));
    }
    float l=(float)k;
    if(m==-1)
    sum=sum-(1/l);
    if(m==1)
    sum= sum+(1/l);
 }
 std::cout<<std::setprecision(6)<<std::fixed<<sum;
}