#include<simplecpp>
main_program{
	int i=0,n;
	cin>>n;
	int A[n];
	repeat(n){cin>>A[i]; i++;}
	
	for(i=0;i<n;i++;){
if(A[i+1]>A[i])cout<<1;
else if(A[i+1]<A[i])cout<<2;
else cout<<3;
}
}