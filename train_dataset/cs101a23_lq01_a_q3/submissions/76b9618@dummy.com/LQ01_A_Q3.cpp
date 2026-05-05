#include <simplecpp>
main_program{
   float x1,x2;
	cin >> x1 >> x2;
       float sum = 1;
      
       if(x1<=0){
	if(x2<2)  { cout  << sum<< endl;
	}
       }
      
       if(x1>0){
	       if(x2<2){
		      
		       cout << sum << endl;}
	       if (   x2>2 && x2<3){
		      
		      sum=sum+1; cout << sum <<endl;}
	       if (x2>3) {
		      
		      sum = sum+2; cout  << sum  << endl;}
       }

       
}

