#include<simplecpp>
main_program{
	int n,i,k=0,j=0;
	cin>>n;
	int A[n];
	for(i=0;i<n;i++){
		cin>>A[i];
	}
	while(j<n){
		i=j;
	for(i=i;i<n;i++){
		if(A[i]<=A[i-1] && A[i]<=A[i+1] && A[i]<=A[k]) {
			k=i; 
		}
		
	}
		if(k!=j) {swap(A[j],A[k]); }
		j++; k=j;
	}
	cout<<A[0];
	for(i=1;i<n;i++){
		cout<<" "<<A[i];
	}
}