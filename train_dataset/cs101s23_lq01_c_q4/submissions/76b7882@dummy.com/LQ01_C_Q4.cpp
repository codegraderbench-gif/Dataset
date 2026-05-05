#include<simplecpp>
main_program{
	int start,end;
	int a,b,c;
	cin>>start;
	cin>>end;
	int flag=0;
	
	a=start;b=a;c=b;
	for(a=start;a<end;a++){
		for(b=a;b<end;b++){
			for(c=b;c<end;c++){
				if(c*c==(a*a)+(b*b)){
					
					for(int i=2;i<=c;i++){
						if(a%i==0 && b%i==0 && c%i==0){
							flag=0;
							break;}

						else{ 
					  	flag=1;
						}

						}if(flag==1)
					cout<<a<<" "<<b<<" "<<c<<endl;
					}
				
				}
			}
		}
	}	

