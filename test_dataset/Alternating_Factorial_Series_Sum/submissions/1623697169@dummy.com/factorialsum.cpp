#include <simplecpp>
#include <iomanip>
float factorial(float a){
    float b=1.0;
    float product =1.0;
    while (b<=a){
        product=product*b;
        b=b+1;
    }
    return(product);
}
int main(){
    float n;
    cin>>n;
    float i=1.0;
    float sum=0.0;
    while (i<=n){
        float x=1.0/factorial(i);
        float z=0.0;
        int s=int(i)%10;

        if (s==2){
            sum=sum-x;
        }
        else if(s==4){
            sum=sum-x;
        }
        else if(s==6){
            sum=sum-x;
        }
        else if(s==8){
            sum=sum-x;
        }
        else if(s==0){
            sum=sum-x;
        }
        else{
            sum=sum+x;
        }
        i=i+1;
    }
    std::cout<<std::setprecision(6)<<std::fixed<<sum;
}