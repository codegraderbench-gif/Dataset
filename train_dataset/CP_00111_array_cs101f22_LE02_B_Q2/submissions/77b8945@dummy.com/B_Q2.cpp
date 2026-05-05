#include<iostream>
using namespace std;
int main(){
	int n;
	cin>>n;
	int a[n],b[n];
	for (int k=0;k<n;k++){
		b[k]=0;
	}
	for (int i=0;i<n;i++){
		cin>>a[i];
	}
	for (int j=0;j<n;j++){
		int c=a[j];
		for (int i=0;i<n;i++){
			if (c==a[i]){
				b[j]++;
			}
		}
	}
	int max=0,max_index;
	for (int k=0;k<n;k++){
		if (max<b[k]){
			max=b[k];
			max_index=k;
		}
	}
	cout<<a[max_index]<<" "<<max;
}
