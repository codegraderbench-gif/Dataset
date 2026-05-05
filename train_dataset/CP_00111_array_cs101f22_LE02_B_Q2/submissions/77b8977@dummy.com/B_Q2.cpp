#include <iostream>
using namespace std;
int main(){
	int n;
	cin>>n;
	int a[n];
	for(int i=0;i<n;i++){cin>>a[i];}
	int count =1,max=0,ans=-1;
	for(int i=0;i<n;i++){
		for(int j=i+1;j<n;j++){
			if(a[i]==a[j]){count++;}
		}
		if(count>max){max=count;ans=a[i];}
		count =1;
	}
	cout<<ans<<' '<<max;
	return 0;
}