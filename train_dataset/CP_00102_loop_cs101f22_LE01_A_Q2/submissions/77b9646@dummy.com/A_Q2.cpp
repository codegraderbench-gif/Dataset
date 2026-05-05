#include <simplecpp>
main_program{
	unsigned int n,m,i,len,temp1,j,temp2;
	cin>>n;
	m=0;
	i=1;
	len=0;
	j=1;
	temp1=n;
	temp2=n;
	while(temp1!=0){
	temp1=n/(pow(10,i));
	i+=1;
	len+=1;
	}
	while(temp2!=0){
		m+=(temp2%10)*pow(10,(len-j));
		temp2=n/(pow(10,j));
		j+=1;
	}
	if (m==n) cout<<"1";
	else cout<<"0";

}