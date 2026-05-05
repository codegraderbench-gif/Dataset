#include<simplecpp>

int main(){
	char c;
	cin>>c;
	if(c=='F'){
		cin>>c;
		if(c=='B') cout<<"H1";
		else cout<<"H2";
	}
	else{
		cin>>c;
		if(c=='M') cout<<"H5";
		else{
			int n;
			cin>>n;
			if(n>2) cout<<"H4";
			else cout<<"H3";
		}
	}
	cout<<endl;
}
