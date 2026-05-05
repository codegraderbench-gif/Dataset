#include<iostream>
using namespace std;

int main(){
	int n;
	cin>>n;

	int a[n];

	for(int i = 0; i<n; i++){
		cin>>a[i];
	}

	int max_element = a[0],count = 1;

	for(int i = 0; i<n; i++){
		int c = 1;
		for(int j = 0; j<n; j++){
			if(j != i){
				if(a[j] == a[i]) c++;
			}
		}

		if(c>count){
			count = c;
			max_element = a[i];
		}
	}

	cout<<max_element<<' '<<count;

	
}