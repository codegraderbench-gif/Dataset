 #include <simplecpp>
main_program{
	int n,count=0;
	cin>>n;
	char prev=' ';
	repeat(n){
		char c;
		cin>>c;
		if (c=='a'||c=='e'||c=='i'||c=='o'||c=='u'){
			if (!(prev=='a'||prev=='e'||prev=='i'||prev=='o'||prev=='u')){
					count=count+1;
			}
		}
		prev=c;
	}
	cout<<count;
}


