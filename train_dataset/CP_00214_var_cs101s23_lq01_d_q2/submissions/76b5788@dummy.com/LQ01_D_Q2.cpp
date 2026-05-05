#include<simplecpp>
main_program{
	float a,b;
	cin>>a>>b;
	
	if(a>=-10 && b<=10 && a!=b){

		float aPfv=a*a*a*a*a;
		float bPfv=b*b*b*b*b;
		float aPfu=a*a*a*a;
		float bPfu=b*b*b*b;
		float bPth=b*b*b;
		float aPtw=a*a;

		float D=(a-b);
		float N=(aPfv- 3*aPfu*b+ 4*aPtw*bPth- 5*a*bPfu+ bPfv);

		float ans= N/D ;

		cout<<ans;
	}
}

