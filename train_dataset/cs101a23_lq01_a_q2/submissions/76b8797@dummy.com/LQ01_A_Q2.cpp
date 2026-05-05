#include<simplecpp>
int inr(int a){
	int isum=0;
	for(int i=1;a>0;i=i*2){
		isum=isum+(i*a%10);
		a=a/10;
	}
	return isum;}
float fra(int b){
	float fsum=0;
	if(b==0){fsum=0;}
	else{int i=1000000000;
		while(b/i==0){i=i/10;}
		for(float j=0.5;b>0;j=j/2){
	    			fsum=fsum+j*(b/i);
	      	 		b=b-i;
	       			i=i/10;
       }}
       return fsum;}
main_program{
	int a,b;
	cin>>a>>b;
	float sum=inr(a)+fra(b);
	cout << fixed; // uses fixed floating point representation
	cout.precision(2); // print two digits after the decimal point
	cout<<sum;
}

