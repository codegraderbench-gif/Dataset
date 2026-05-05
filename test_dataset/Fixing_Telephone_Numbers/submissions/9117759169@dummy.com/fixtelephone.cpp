# include <iostream>
using namespace std;
 
int main(){
	int m,n,x;
	cin>>m>>n;
	x=m+n;
	if(x>=9000||x<1000)
		cout<<"invalid"<<endl;
	else if(x>=7000)
		cout<<25760000+x<<endl;
	else if(x>=5000)
		cout<<x+25760000<<endl;
	else if(x>=3000)
		cout<<x+21590000<<endl;
	else if(x>=2000)
		cout<<"invalid"<<endl;
	else cout<< x+21590000<<endl;
}
