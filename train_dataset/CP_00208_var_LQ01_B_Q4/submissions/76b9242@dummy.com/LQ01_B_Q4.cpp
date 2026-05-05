#include<simplecpp>

  main_program{
	  int n;

	 int r;
	  cin>>n>>r;
	  double p=n-r;
	 long  double  a=1;
	  
	 long  double c=1;
	  if((n>=1 && n<=35000) && (r>=1 && r<=n)){
	  repeat(n-r){
		  a=a*n;
		  n=n-1;
	  }
	 
		
	  
	  repeat(p){
		  c=c*p;
		  p=p-1;
	  }
	  cout<<(a/c)<<endl;
	  }
	  else cout<<"invalid input"<<endl;
  }
