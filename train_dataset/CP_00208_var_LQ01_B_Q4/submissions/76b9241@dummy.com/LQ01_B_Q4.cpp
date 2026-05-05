#include<simplecpp>
main_program{
	int n,r;
	cin>>n>>r;
	int i=0,j=n-r;
	long double C=1;
	repeat(r+1){
	if(i!=0){
              C=C*j/i;}
	      j++;
	      i++;}
	cout<<C;
}
