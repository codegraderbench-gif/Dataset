#include<simplecpp>
main_program{
	int n;
	cin>>n;
	int count=1;
	float t;
	
	float prevt=0;
	for(int i=0;i<n;i=i+1)
	
	{cin>>t;
		if(t-prevt<0)
			count=count+1;
		prevt=t;
	
	}
	cout<<count<<endl;
}
