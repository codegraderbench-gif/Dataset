#include<simplecpp>
main_program{
	int n,r;
	cin >> n;
	 r=0;
	repeat(n) {
		int a,x,s,t;
		s=0;x=0;t=0;
		cin >> a;
        bool done = false;
		if (a==0 && s==0) {
			r=r+1;
			s=s+1;}
		if (a==1 && t<2){
			r=r+1;
			t=t+1;}

		if ( a>x && a!=1){
		int p,q,k;
		p=0;q=1;k=0;
		
		while (k<=5000){
			k=p+q;
			if(k==a){ done = true;}
			p=q;
			q=k;}
	
		if(done==true){
			r=r+1;}
	       	x=a;}
	}
	if(n==r) { cout << "true" ;}
	else { cout << "false" ; }
}



