#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main(){


	int n; cin>>n;
	unsigned long long arr[n];
	for(int i=0; i<n; i++)cin>>arr[i];

	int maxn = -1, ans, curr;

	for(int i=0; i<n; i++){
		curr = 0;
		for(int j=0; j<n; j++){
			if(arr[i] == arr[j])curr++;
		}

		if(curr >= maxn){
			maxn = curr;
			ans = arr[i];
		}
	}

	cout<<ans<<" "<<maxn;


	return 0;
}