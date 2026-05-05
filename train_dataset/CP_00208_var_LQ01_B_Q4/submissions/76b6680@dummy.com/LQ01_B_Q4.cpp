#include<simplecpp>
main_program{
	int factn=1;
	int factr=1;
	int factnr=1;
	int n,r;
	cin>>n;
	cout<<" ";
	cin>>r;
	
	if(n>=1 && n<=35000 && r>=1 && r<=n){
		for(int i=1;i<=n;i++){
			factn=factn*i;
		}
		for(int j=1;j<=r;j++){
			factr=factr*j;
		}
		for(int k=1;k<=n-r;k++){
			factnr=factnr*k;
		}
	}
	double ncr=(factn)/(factr)*(factnr);
	cout<<ncr;

}
