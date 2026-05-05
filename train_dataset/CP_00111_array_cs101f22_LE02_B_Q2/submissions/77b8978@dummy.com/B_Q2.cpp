#include <iostream>
using namespace std;
int main(){
	int n;
	cin >> n;
	int arr1[n],arr2[n];
	for (int i = 0; i<n; i++){
		cin >> arr1[i];
		arr2[i]=1;
	}
	for (int i = 0; i<n-1;i++){
		for (int j = i+1; j<n;j++){
			if (arr1[i]==arr1[j]){
				arr2[j]+=arr2[i];
				arr2[i]=0;
				break;
			}
		}
	}
	int max_val = 0, max_index=-1;
	for (int i = 0; i<n; i++){
		if (arr2[i]>max_val){max_index=i;max_val=arr2[i];}
	}
	cout << arr1[max_index]<<" "<<arr2[max_index];
	return 0;
}