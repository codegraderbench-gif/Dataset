#include<simplecpp>
main_program{
	int n,r;
	cin>>n>>r;
	double  p,k,z;
	    p=n;
	    k=r;
	    z=1;
	    while(p>0&&k>0){
                z=z*p/k;
	        p--;
	        k--;}
 
	    cout<<z;
}
