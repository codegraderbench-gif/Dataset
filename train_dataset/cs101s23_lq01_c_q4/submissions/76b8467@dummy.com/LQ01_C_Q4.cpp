#include<simplecpp>

main_program{
	int a,b;
	cin>>a>>b;
	int count=0;
	for(int i=a;i<=b-2;i++){
		for (int j=i+1;j<=b-1;j++){
			for(int k=j+1;k<=b;k++){
				bool flag=1;
				if(i*i+j*j==k*k){
					for(int d=2;d<=i;d++){
						if((i/d)*(i/d)+(j/d)*(j/d)==(k/d)*(k/d) and i%d==0 and j%d==0 and k%d==0)
							{flag=0;
							break;
					}
					}
					if(flag==1){count++;
						cout<<i<<" "<<j<<" "<<k<<endl;}
					
				}	
			}
		}
	}
	if(count==0){cout<<"0";}

}
