#include<simplecpp>
main_program{
	int n;
	cin>>n;
	int a[n-1];
	for(i=0;i<n-1;i++){
	a[i]=i+2;
	}
	int p=2,k=2;
	while(k*p<n+1){
	for(i=0;i<n-1;i++){
	if (a[i]==k*p) {a[i]=0}
	}
	k++;
	}
}