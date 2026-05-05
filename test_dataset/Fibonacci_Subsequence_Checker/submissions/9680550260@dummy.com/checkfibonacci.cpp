#include <simplecpp>
main_program{
	int M;cin>>M;
	int i=1,t,n,p; bool var,man;
	while (i<=M){
		cin>>n;
		if(i>1){
			if(n<t) var = true;
			if(n==0&&t==0) var=true;
		}
		t=n;
		p=n;
		if(n>1&&t>1){
			if (n==t)var = true;
		}
		if(var) cout<< "false";
		if(var)break;
		i++;
		int fir=0,sec=1,thir=0;
		while(thir<=n&&thir<5001){
			thir= sec + fir;
			sec=thir; fir=sec;
			if (thir==n)man=true;
			else man = false;
		}
		if(man)cout<<"true";
		else cout<<"false";



	}
}
