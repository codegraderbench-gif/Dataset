#include<simplecpp>
#include<iomanip>

int factorial(int n){
    int m=0;
    int r=1;
    repeat(n){
        m++;
        r=m*r;
    }
    return r;
}
main_program{
    int n;
    cin>>n;
    float r;
    float d;
    float i=0;
    while( n!=0){
    r=factorial(n);
     d=1/r;
     if( n%2==0)
     d=-d;
     i=i+d;
     n=n-1;
    } 
    
  std::cout<<std::setprecision(6)<<std::fixed<<i;
} 

      

    
