#include <simplecpp>
int main() {
	char gen,pro;
	unsigned int year;
	cin>>gen>>pro>>year;
	if(gen=='F') {
		if(pro=='B') cout<<"H1"<<endl;
		if(pro=='M') cout<<"H2"<<endl;
	}
	if(gen=='M') {
		if(pro=='B') {
			if(year==1||year==2) cout<<"H3"<<endl;
			else cout<<"H4"<<endl;
		}
		if(pro=='M') cout<<"H5"<<endl;
	}
}
