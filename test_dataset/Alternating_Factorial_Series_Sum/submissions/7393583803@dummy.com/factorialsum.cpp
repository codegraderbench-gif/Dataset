#include<simplecpp>
main_program{
    int n;
    double term=1.0;
    double sum=1.0;
    for(int i=2;i<=n;i++){
          sum=sum+term*(-1)/i;
        term=term*(-1)/i;
        i++;}
    
    cout<<sum<<endl;
}