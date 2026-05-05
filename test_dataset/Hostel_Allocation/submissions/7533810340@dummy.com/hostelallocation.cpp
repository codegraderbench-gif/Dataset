#include<simplecpp>

int main(){
	char g, c;
	int y;
	cin>>g>>c>>y;
	if(g=='F'){
		if(c == 'B') cout<<"H1";
                else cout<<"H2";
	}
	else {
		if(c == 'M') cout<<"H5";
		else if (y<3) cout<<"H3";
		else cout<<"H4";
	}
	cout<<endl;
}
