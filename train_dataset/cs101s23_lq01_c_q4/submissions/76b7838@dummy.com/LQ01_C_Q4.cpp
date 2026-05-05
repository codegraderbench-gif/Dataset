#include<simplecpp>
#include<math.h>

int gcd(int m, int n, int o){
	int a=m;

	for(;a>=1; a--){
	       if(m%a==0){
	       		if(n%a==0){
		 		if(o%a==0){
					break;
				}
			}
	       }
	}
return a;
}//defining greatest common divisor function

main_program{
	int S, L;//S denotes the smaller number, L denotes the larger
	cin>>S>>L;

    	int d=0; // defining d which calculates the number of triplets	
	for(int  i=S; i<=L; i++){
		for(int j=i+1;j<=L; j++){
			for(int k=j+1; k<=L; k++){//taking 3 loops for three iterations consecutively from S to L
				if(k==sqrt(i*i+j*j)){
					if(gcd(i,j,k)==1){
						cout<<i<<" "<<j<<" "<<k<<" "<<endl;
						d++;//given that if there is no common factor then only we have to print it
					}
				}
			}
		}
	}

	if(d==0){
		cout<<d<<endl;
	}//if number of triplets is 0 then print 0

	
						
	
}

