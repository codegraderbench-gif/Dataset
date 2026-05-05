#include<simplecpp>
main_program{
	int n;int c1=0; int c2=0;bool valid=true;
	cin>>n;
    char c;
    cin>>c;

	for(int i=0;i<n;i++, cin>> c){
	if (c=='(') c1++;
	if (c==')') c2++;
	if (c2>c1 )  valid=false;
	}
	int s=c1-c2;
	if(valid) {if (s==0) cout<<"VALID "<< s; else {valid=false;cout<<"INVALID"<<s;}}
	else cout<<"INVALID "<<s;
}