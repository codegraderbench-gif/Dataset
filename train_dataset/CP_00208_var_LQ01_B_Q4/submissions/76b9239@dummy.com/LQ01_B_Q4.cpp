#include<simplecpp>
main_program{
	int n,r;
	cin>>n>>r;
	 long int i= 1, t= 1, j=1, s=1, k=1,u=1, p;
	 while(i<n)
	 {
		 i=i+1;
		 t=t*i;}
	 while(j<r){
		 j=j+1;
		 s=s*j;}

          while(k<(n-r)){
		  k=k+1;
		  u=u*k;
	  }
	  p=t/(s*u);
	  cout<<p;
}


	  
