#include<simplecpp>
main_program{
	int a;
	int b;
	cin>>a;
	cin>>b;
	int m,k;
	
	if(a>=1&&b<=10000&&a<=b){
		while(a<=b-2){
			          k= a+1;
				
			        
 			        
    			    
    			    

			while(k<=b-1){
			 m=k+1;
		
			while(m<=b){
				if(k*k+a*a==m*m){
				   int	n=k%a;
					if(m%n!=0||n==1){


					cout<<a<<" "<<k<<" " <<m<<endl;
				}
				}
			
				m=m+1;
			}
			k=k+1;
			}
			a=a+1;
		}
		
	}
	

}

			



