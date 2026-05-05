#include <iostream>
using namespace std;

void makearray(int* a,int n1){
	for(int i = 0;i<n1-1;i++){
		a[i] = i + 2;
	}
}

void modifyarr(int* b,int n2){
	for(int i = 0;i<n2-1;i++){
		if(b[i] != 0){
			int p = b[i];
			for(int j = i+1;j<n2-1;j++){
				for(int k = 2;k<n2-1;k++){
					if (p*k == b[j]){b[j] = 0;break;}
				}
			}
		}
	}
}


int main(){
	int n; cin >> n;
	int arr[n-1];
	int counter = 0;
	makearray(arr,n);
	modifyarr(arr,n);
	for(int i = 0;i<n-1;i++){
		if (arr[i] !=0){
		counter += 1;
		cout << arr[i] << " ";}
		if(counter == 5){
		cout << endl;
		counter = 0;}
	}
}
