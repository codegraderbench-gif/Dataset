#include<simplecpp>
main_program{
	int c1=0,c2=0,n;
	cin>>n;
	bool flag=false;
	for(int it=0;it<n;it++){
		char c;
		cin>>c;
		if(c=='(') c1++;
		else if(c==')') c2++;
		if(c1<c2){
			c1++;
			flag=true;
		  	break;
		}
	}
	if((c1==c2)&&(!flag)) cout<<"VALID"<<" "<<(c1-c2);
	else cout<<"INVALID"<<" "<<(c1-c2);
}
