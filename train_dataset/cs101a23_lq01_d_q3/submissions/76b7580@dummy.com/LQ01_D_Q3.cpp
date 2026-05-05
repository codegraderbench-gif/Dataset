#include<simplecpp>
main_program
{  float a,b,c,d,ansR,ansC;
   cin>>a>>b>>c>>d;

   char oper;
   cin>>oper;
   
switch(oper){
	   case 'A' : {ansR=a+c;ansC=b+d;break;}
	   case 'S' : {ansR=a-c;ansC=b-d;break;}
	   case 'M' : {ansR=a*c-b*d;ansC=a*d+b*c;break;}
	   case 'D' : {ansR=(a*c+b*d)/(c*c+d*d);ansC=(b*c-a*d)/(c*c+d*d);break;}
	      }
         
   
   
   cout<<fixed;
   cout.precision(3);
   cout<<ansR<<" "<<ansC;

}

