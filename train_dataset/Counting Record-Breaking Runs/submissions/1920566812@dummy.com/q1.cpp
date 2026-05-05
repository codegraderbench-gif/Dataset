#include<simplecpp>
main_program{
	int n;
	cin>>n;
	char t;
	char a=20.0;
    int count=0;
	while (n>=0){
		cin>>t;
		if (t<a) count=count+1;
		a=t;
		n=n-1;
	}
	cout<<count;
}

