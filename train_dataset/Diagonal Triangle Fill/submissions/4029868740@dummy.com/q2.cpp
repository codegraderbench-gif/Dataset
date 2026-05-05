#include<simplecpp>

main_program{
	int n,m,q,r;
	cin>>n;
	int i=01;
	int p=1;
	r=1;
	q=1;
	m=n;
	for(;n>0;){
		for(;n>0;){
			cout<<i<<" ";
		        i=i+p;
		        p=p+1;
		        n-=1;
	}
		cout<< endl;
		m=m-1;
		n=m;
		q=q+1;
		r=r+q;
		i=q;
		p=r;

	}
	

}


