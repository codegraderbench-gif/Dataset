#include<simplecpp>
main_program{
	float a,b,c,d; // a is r1,b is i1,c is r2,d is i2
	cin>>a>>b>>c>>d;
   char oper;
   cin>>oper;
   
   if(oper == 'A'){
	   	cout<<fixed;
		cout.precision(3);
	   cout<<a+c<<" "<<b+d;
   }
   if(oper == 'S'){
	   cout<<fixed;
	   cout.precision(3);
	   cout<<a-c<<" "<<b-d;
   }
   if(oper == 'M'){
	   cout<<fixed;
	   cout.precision(3);
	   cout<<a*c -b*d <<" "<<a*d + b*c;
   }
   if (oper == 'D'){
	   cout<<fixed;
	   cout.precision(3);
	   cout<<(a*c +b*d) /(c*c +d*d) <<" "<<(b*c -a*d)/(c*c +d*d);
   }
   cout<<endl;
}
