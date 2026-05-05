#include <simplecpp>
main_program{
	
	int start,end,sum,sum1;
	sum=0;
	sum1=0;
	
	cin>>start>>end;
	
	for(int a=start+1;a<end;a++){
	
		
		

		for(int b=a;b<end;b++){
			
			for(int c=a;c<end;c++){
				if(c*c==a*a+b*b){
					for(int i=2;i<=c;i++){
						if(a%i==0 && b%i==0 && c%i==0)
							sum1=sum1+0;
					else sum1=sum1+1;}
					if(sum1==c-1){
					cout<<a<<" "<<b<<" "<<c;
					cout<<"\n";
					
					sum=sum+1;
					sum1=0;
						}
					else sum1=0;


				
			}
			}
		}
		
		}
	
	if(sum==0)
		cout<<0;
}
