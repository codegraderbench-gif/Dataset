#include<simplecpp>
int fact(int n){
	int i=0;
	int j;

	repeat(i<n){
		j=n-i;
		i++;
    int	p=1;

	fact(n)=p*j;
	}
	/*	repeat(i<r){
			j=r-i;
			i++;
		int	p=1;
		
fact(r)=p*j;
		}*/

}
main_program{
	int n,r;
	float l;
	cin>>n>>r;
	l=fact(n)/(fact(r)*fact(n-r));
	cout<<l<<endl;
}
