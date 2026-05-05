#include<simplecpp>
#include<iomanip>
main_program 
{  int n;
float Sum=0,f=1,i=1;
   cin>>n;
    while(i<=n)
   {
      Sum+=f;
      f=f/-(i+1);
      i++;
   }
 std:: cout << std ::setprecision(6)<<std :: fixed<< Sum<<endl;
}