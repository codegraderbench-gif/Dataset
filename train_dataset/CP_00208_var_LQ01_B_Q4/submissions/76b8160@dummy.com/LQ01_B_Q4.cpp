#include<simplecpp>
main_program{
	int n,r;
	cin>>n>>r;
	int b=n-r;
	long long int factn=1;
	long long int factb=1; 
	long long int factr=1;
	long long int fact;
	while(n>0){
		factn=factn*n;
		n--;
	}
	while(b>0){
                factb=factb*b;
                b--;
        }
	while(r>0){
                factr=factr*r;
                r--;
        }
	fact=factn/(factr*factb);
	cout<<fact;


/*	long double fact=1.0;
	if(b==0){
		cout<<"1";
	}
	else{
		while(n>0){
			fact*=n/(b*r);
			n--;
			b--;
			r--;
			if(b==0)
				b=1;
			if(r==0)
				r=1;
	
	}
	}	
	cout<<fact;*/

}
