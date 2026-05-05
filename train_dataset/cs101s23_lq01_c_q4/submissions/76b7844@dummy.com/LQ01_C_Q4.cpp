#include<simplecpp>
#include<math.h>
main_program{
	int start;
	int end;
	cin >> start >> end;
	int a,b;
	bool yes = false;
	float c;

	while(c<=end && a<=end && b <=end) {
		
		while(pow((a*a)+(b*b),0.5)<=end){
			a = start;
			b= start;
			for(int k=2; k <= min(a,b) ; k++){
			if(a%k ==0 & b %k==0) {
				 yes == true;
				 break;}
			}c= pow((a*a *1.0)+(b*b*1.0)+0.0,0.5);
			int j = c;
		       if(c-j !=0) yes = true;
			b++;
			
	
	      	
	       if(yes == false) {
		      if (a <b ) cout << a << " "<< b<<" "<<c<<endl;
		     if(b<a) cout <<b<<" "<<a<<" "<<c<<endl;
	       }
		} a++; 
}
}
