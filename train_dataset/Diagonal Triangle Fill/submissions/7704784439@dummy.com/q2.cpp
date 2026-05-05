include<simplecpp>
main_program{
	int n;
	cin>>n;
	for(int i=1;i<=n;i++){
		for(int j = ((i*i)/2+i/2) ;j<=n+1-i;j++){
			int t = (j*j/2)-j/2+1;
			int p = (j*j/2)-j*(2*i-3)/2+(i*i/2)-i/2+1;
			if(p<10) cout<<"0";
			cout<<t<<" ";
			}
			cout<<endl;
	}
}
			