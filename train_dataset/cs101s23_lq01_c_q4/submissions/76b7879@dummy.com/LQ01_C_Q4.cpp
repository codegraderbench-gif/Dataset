#include<simplecpp>
main_program{
	int a, b, k=0;
	cin>>a>>b;
	for(int i=a;i<=b;i++){
		for(int j=i+1;j<=b;j++){
			bool t=true;
			int m=sqrt((i*i)+(j*j));
			float n=sqrt((i*i)+(j*j));
			for(int x=2; x<=i; x++){
				if((i%x==0)&&(j%x==0)&&(m%x==0)) t=false;
			}
			if((m==n)&&(m<=b)&&t){
			       	cout<<i<<" "<<j<<" "<<m<<endl;
				k++;
			}
		}
	}
	if(k==0){cout<<"0";}
}
