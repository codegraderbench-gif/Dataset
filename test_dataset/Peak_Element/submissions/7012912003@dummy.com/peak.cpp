#include <iostream>
using std::cout; using std::cin; using std::endl;
int main(){
	int n;
	cin >> n;
	int num[n];
	for(int i=0;i<n;i++){
		cin>>num[i];
	}
	for(int i=n-1;i>=0;i--){
		cout<<num[i]<<' ';
	}
	cout<<endl;
	int ans;
	for(int i=1;i<n-1;i++){
		if( (num[i]>num[i-1]) && (num[i]>num[i+1]) ){
			ans=i;
			break;
		}
	}
	cout<<ans;
    return 0;
}



