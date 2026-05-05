#include <simplecpp>
main_program{
	int start,end,a,b,c,count=0;
	bool div=true;
	cin >> start >> end;
	for (int i=start;i<=end-2;i++){
		for (int j=i+1;j<=end-1;j++){
			for (int k=j+1;k<=end;k++){
				if (i*i+j*j==k*k){
					a=i;
					b=j;
					c=k;
					div=true;
					for (int l=2;l<=i;l++){
						if ((i%l==0) and (j%l==0)){
							div=false;		
							break;
						}
					}
					if (div){
                				cout << a<< ' ' << b << ' ' << c << endl;
						count=1;
					}
						
					}
				}
			}
	}	
	if (count==0){
		cout <<'0';
	
	}
	}
	
	

				
			
		
	

