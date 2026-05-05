#include <iostream>
using namespace std;

void swap(int *a, int *b){
	int temp = *a;
	*a = *b;
	*b = temp;
}

void selection_sort(int len, int *a){
	for(int i=0; i<len; i++){
		int index_min=i;
		for(int j=i; j<len; j++){
			if(a[index_min]>=a[j]){
				index_min = j;
			}
		}
		swap(&a[index_min], &a[i]);	
	}
}

int main(){
	int n;
	cin >> n;
	int arr[n];
	for(int i=0; i<n; i++){
		cin >> arr[i];
	}
	
	selection_sort(n, arr);
	
	for(int i=0; i<n; i++){
		cout << arr[i] << " ";
	}
}
