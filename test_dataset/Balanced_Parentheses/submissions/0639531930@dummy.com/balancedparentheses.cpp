#include<simplecpp>
main_program{
	int in=0, out=0;
	char c;
	int n;
	cin>>n;
	for(int i=1;i<=n; i++){
	       cin>>c;
	       if (c=='('){
		       in+=1;
	       }
	       else if(c==')'){
			out+=1;
			}

	}
	int k=in-out;
	if (in==out){cout<<"VALID"<<" "<<k;}
	else{cout<<"INVALID"<<" "<<k;}
	}	
