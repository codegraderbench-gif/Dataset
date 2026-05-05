#include<simplecpp>
main_program{
	
	 long double  n,r,x=1,i=1,y=1,j=1,k=1,z=1;

	cin>>n>>r;
	if(r<=n&&r>=1){
		if(n>=1&&n<=35000){
			while(i<=n){
				x=x*i;
				i++;}
			
	
	while(j<=r){
		  y=y*j;
 		   j++;}
	

	while(k<=(n-r)){
		z=z*k;
		k++;}


	cout<<(x/(y*z));
	
		}
	}
}
