#include<simplecpp>

     main_program{
	     int a;
	     int b;
	     int c;
	     int d;
	     cin>>a>>b>>c>>d;
	     double s;
           if((a>=1 && a<=100) &&( b>=1 && b<=100) && (c>=1 && c<=100) && (d>=1 && d<=100)){
		   s= ((1.0*a)/b)+((1.0*c)/d);
		   cout<<s<<endl;
	   }
	   else cout<<"invalid input"<<endl;
     }
