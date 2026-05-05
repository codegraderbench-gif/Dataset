#include<iostream>
#include<cmath>

using namespace std;
int main(){
  int n; double a,x;
  cin>>a>>x>>n; 
  double ea=sin(a);
  int p=1; double d=x-a;
   for(int i=1;i<=n;i++)
   {
    if(i%2!=0)
      {
       if(i%4==1)
         ea+=d*cos(a)/p;
       else ea+=d*-1*cos(a)/p;
      }
     else if(i%2==0)
      {
       if(i%4==0)
         ea+=d*sin(a)/p;
       else ea+=d*-1*sin(a)/p;
      }
     p++;
     d*=x-a;
   }
   double e;
   e=ea-sin(a);
   e=e/sin(a);
   cout<<fixed;
   cout.precision(6);
   cout<<ea;
   cout<<" "<<abs(e);
 }          
         
       
          
    
     
     
