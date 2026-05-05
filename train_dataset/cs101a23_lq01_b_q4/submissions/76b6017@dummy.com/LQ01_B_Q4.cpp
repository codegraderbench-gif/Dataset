#include<simplecpp>

main_program{
	int n;
	 double x;
         cin>>n;
	 x=n;

	 while(x*x-n>0.0001){
		 x=(x+1)/2;



              

	 }
	cout<<fixed;
	cout.precision(3);
        cout<<x;


}
