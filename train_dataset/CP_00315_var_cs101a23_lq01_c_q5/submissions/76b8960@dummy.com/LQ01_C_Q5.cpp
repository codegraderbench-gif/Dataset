#include<simplecpp>
main_program{
	double y,x=0.786;
	cin>>y;
	repeat(20){
	       x=x-(sin(x)-y)/(cos(x));
            }
	 
cout<<fixed;
cout.precision(3);
cout<<x<<endl;
}

