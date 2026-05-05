#include<simplecpp>

int main(){
    float a,x,n,sum=0;
    int i=0,k=1,fac=1;
    float sp=0,cp=0;
    cin>>a>>x>>n;
    while(i>n) {
             if((i+3)%2!=0){  
             sum=sum+( (pow((x-a),i)*sin(x)/fac *pow(-1,sp) ))  ;
             i++; fac=fac*k;
             k++; sp++;
                                                  }

             else {
             sum=sum+( (pow((x-a),i)*cos(x)/fac *pow(-1,cp) ))  ; 
             i++; fac=fac*k;
             k++; cp++;
         }



      }   cout<<fixed;cout.precision(6);
          cout<<sum;
         
          cout<<fixed;cout.precision(6);
         cout<<fabs((sum-sin(a))/sin(a))  ;  
             
    }

