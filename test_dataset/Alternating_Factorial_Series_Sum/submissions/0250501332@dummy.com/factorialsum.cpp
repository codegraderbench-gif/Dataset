#include<simplecpp>
#include<iostream>
#include<iomanip>
int factorial(int n);
int factorial(int n){
    int c;
    if(n>=1){
        c=n*(factorial(n-1));
    }
    return c;
}
int main(){
         int n,f=0;cin>>n;
      for(int i=0,k;i<n;i++){
        k=factorial(i);
        if(n%2==1){
            f=(1/k)+f;
        }
        else {
            f=-(1/k)+f;
        }
         
      }
      std::cout<<std::setprecision(6)<<std::fixed<<f;

}