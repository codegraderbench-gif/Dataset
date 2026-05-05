#include<simplecpp>
main_program{
	int n,i,a=0,b=0,c=0;
	cin>>n;
	int A[n];
	
	for(i=0;i<n;i++){
		cin>>A[i];
	}
	
	for(i=0;i<n;i++){
		if(A[i]==1){
			a=a+1;
			}
	}
	if(A[0]==1){
			cout<<1<<" "<<a;
		}
	
	for(i=0;i<n;i++){
		if(A[i]==42){
			b=b+1;
			cout<<42<<" "<<b;
		}
	}
	
	for(i=0;i<n;i++){
		if(A[i]==3){
			c=c+1;
		}
		
	}
	if(A[0]==3){
		cout<<3<<" "<<c;
	}
	
	
		
		
		
		
	
	
}
	
