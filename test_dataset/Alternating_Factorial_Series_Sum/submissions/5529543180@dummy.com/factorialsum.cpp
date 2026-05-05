#include<simplecpp>
#include<iomanip>
float term(int n){
    float ans=1;
    for(float i=1;i<=n;i++){
        ans*=1/i;
    }    
    return(ans);
}
main_program{
    int N;
    cin>>N;
    float ans=0;
    for (int i=1;i<=N;i++){
        if(i%2==0){
            ans-=term(i);
        }
        else {ans+=term(i);}
    }
    std::cout<<std::setprecision(6)<<std::fixed<<ans;

}