#include<simplecpp>
#include<iomanip>
//;
main_program{
    int N;
    cin>>N;
  
int n=1;
float Sn=0;
  while(n<=N){
        int i=1;
        int p=i;
        while(i<=n){
            
            p=p*i;
            i++;
           
        }
        

        float T = (pow(-1,n+1))/p;// term nth is defined by this exp
     Sn = Sn + T;
// Now, we are defining the sum of n terms
n++;

}
std::cout<< std::setprecision(6) << std::fixed << Sn;
}