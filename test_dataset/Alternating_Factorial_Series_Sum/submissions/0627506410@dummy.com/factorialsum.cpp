#include<simplecpp>
#include<iomanip>
int factorial(int n){
    int fact=1;
    for(int i=2;i<=n;i++){
        fact=fact*i;
    }
    return fact;
}
float print(int n){
    float  sum=0;
    for(int j=1;j<=n;j++){
         sum=sum+pow(-1,j-1)*(1/float(factorial(j)));
        }
        return sum;
}
int main(){
    int N;
    cin>>N;
    float sum=print(N);
   std::cout << std::setprecision(6) << std::fixed <<sum;
    }
