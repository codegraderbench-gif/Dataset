# include <simplecpp>
main_program{
	int n;
	cin>>n;
	int col=0;
	char start='o';
	char foll='x';
	while (col<n){
		for (int i=0;i<col+1;i++){
			cout<<start;
		}
		for(int u=0;u<n-col-1;u++){
			if((u%2)==0){
				cout<<foll;
			}
			else{
				cout<<start;
			}
		}
		col=col+1;
		char f=start;
		start=foll;
		foll=f;
		cout<<endl;
	}
}


		
