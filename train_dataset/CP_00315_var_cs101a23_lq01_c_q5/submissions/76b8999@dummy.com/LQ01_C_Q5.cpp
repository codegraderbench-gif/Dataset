#include<simplecpp>
main_program {

	float n =2000000,i=0,y = 0;
	double w,x;
	cin >> x;
	int b;
	b = n*x;
        
	repeat (b) {
                
		w = i/n;
		y = y +(1/(sqrt(1-w*w)))*(1/n);
		i++;
		    
		     }
	cout<<fixed;
	cout.precision(3);
	cout<<y;

}
