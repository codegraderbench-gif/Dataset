#include<simplecpp>
main_program{
	int n;
	cin>>n;
	
	for(int i=1;i<=n;i++){
		for(int j=1;j<=i;j++){
			cout<<" ";
		}
		
		if(i%2!=0) {
			for(int j=i;j<=n;j++){
		
				if(j%2!=0) cout<<"O";
				else cout<<"X";
						
			}
		}
		
		if(i%2==0) {
			for(int j=i;j<=n;j++) {
			
				if(j%2!=0) cout<<"X";
				else cout<<"O";
				
			}
		}
		
			
		cout<<endl;
		}	
		
}
