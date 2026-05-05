#include<iostream>
using namespace std;
void sqrt(double s,double eps){
int i;
char flag;
double x0,x1;
      for(i=0;i<s;i++){if(i*i*1.0==s){x0=i-1;break;}
		      else if(i*i>s){x0=(i-1);break;}
	         }
	x1=i+1;
while(flag){x1= double(x0+(double(s)/double(x0)))/2;
	flag=(x1-x0)>eps;
	x0=x1;
           }
cout<<fixed;
cout.precision(5);
cout<<x0;
				}
int main(){
double s,eps;
cin>>s;
cin>>eps;
sqrt(s,eps);
          }
