#include<simplecpp>
main_program{
	float p,q,r,s;
	cin>>p>>q>>r>>s;
	char t;
	cin>>t;
	int f=t;
	if(f==65){
		float a=p+r;
		float b=q+s;
		cout<<fixed;
		cout.precision(3);
		cout <<a<<" " <<b;
	}
	else if (f==83){
		float u=p-r;
		float y=q-s;
		cout<<fixed;
		cout.precision(3);
		cout <<u<<" " <<y;
	}
	else if (f==77){
		float d=((p*r)-(q*s));
		float e=((p*s)+(q*r));
		cout<<fixed;
		cout.precision(3);
		cout <<d<<" " << e ;
	}
	else{
		float w=((p*r)+(s*q))/(r*r+s*s);
		float c=((r*q)-(p*s))/(r*r+s*s);
		cout<<fixed;
		cout.precision(3);
		cout<<w<<" "<<c;
	}
}
