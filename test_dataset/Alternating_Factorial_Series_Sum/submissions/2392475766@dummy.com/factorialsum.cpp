#include<simplecpp>
#include<iomanip>
int fact(int a){
    int prod=1;
    for(int i=1;i<=a;i++){
        prod*=i;
    }
    return prod;//prod=a!
}
int main(){
    int n,i=1;
    double ans=0.0;
    cin>>n;
    while(i<=n){
        if((i%2)==0){
            ans=ans-(1.0/(fact(i)));
        }
        else{
            ans=ans+(1.0/(fact(i)));
        }
        
        if(i==n){
            std::cout << std::setprecision(6) << std::fixed << ans;
        } 
        i++;   
    }
    return 0;
}