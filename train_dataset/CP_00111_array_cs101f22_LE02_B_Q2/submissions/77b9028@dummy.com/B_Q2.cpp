#include <iostream>
using namespace std;

int occurence(int arr[], int n, int j){
	int count = 0;
	for(int i = 0; i<n; i++){
		if(arr[i]==j) count += 1;
	}
	return count;
}

int max_occurence(int arr[], int n, int& winner){
	int max = 0;
	for(int i = 0; i<n; i++){
		int val = occurence(arr, n, arr[i]);
		if(max < val) {
			max = val;
			winner = arr[i];
		}
	}
	return max;
}

int main(){
	int n, winner;
	cin >> n;
	int arr[n];
	for(int i = 0; i<n; i++){
		cin >> arr[i];
	}
	int max_count = max_occurence(arr, n, winner);
	cout << winner << " " << max_count << endl;
	
}