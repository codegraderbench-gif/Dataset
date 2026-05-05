#include<iostream>
using namespace std;

int main() {
	int n; cin >> n;
	int arr[n];
	for (int i = 0; i<n; i++){
		cin >> arr[i]; 

	//SORTING BEGINS
	}
	int temp;
	for(int j = n-1; j>0;j--){
		int max_index = 0;
		for(int k = 0; k<=j; k++){
			if (arr[k]>arr[max_index]){
				max_index = k;
			}
		}
		temp = arr[max_index];
		arr[max_index] = arr[j];
		arr[j]=temp;
	}
	//SORTING STOPS

	//UNIQUE COUNTER BEGINS
	int u = 1;
	int start = arr[0];
	for(int i = 0; i<n; i++){
		if (start!=arr[i]){
			u++;
			start=arr[i];
		}
	}
	//UNIQUE COUNTER STOPS

	//FREQ-VALUE TALLY BEGINS
	int val_arr[u];
	int freq_arr[u];
	for(int p = 0; p<u;p++){
		freq_arr[p] = 0;
	}

	val_arr[0] = arr[0];
	int ctr = 0;
	for(int l = 0; l<n; l++){
		if (arr[l]!=val_arr[ctr]){
			ctr+=1;
			val_arr[ctr] = arr[l];
			freq_arr[ctr]+=1;
		}
		else {
			freq_arr[ctr]+=1;
		}
	}
	int max_freq = 0;
	int max_index = 0;
	//FREQ-VALUE TALLY ENDS
	
	for (int i = 0; i<u; i++){
		if (freq_arr[i]>max_freq){
			max_freq = freq_arr[i];
			max_index=i;

		}
	}
	cout << val_arr[max_index] << " " << freq_arr[max_index];
}