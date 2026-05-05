#include <iostream>
#define MAX 12
#define MAX1 15
using namespace std;

void swap(int*&a, int*&b){
	int *temp = a;
	a = b;
	b = temp;
}

bool arr_input(int arr[MAX1][MAX], int n){
		for(int i =0; i<n; i++) {
		cin >> arr[i];
		int k =0; bool cond;
		while(arr[i][k]){
			cond = !('a'<=arr[i][k] && arr[i][k] <='z');
			if(cond){
				cout << "Invalid Input";
				return cond;
			} 
			k++;
		}
	}
}


int string_compare(char*s1, char*s2){
	int i=0;
	while(true){
		if(s1[i]<s2[i]) return 1;
		else if(s2[i] < s1[i]) return -1;
		i++;
	}
	return 0;
}

void string_sort (char arr[MAX1][MAX], int n) {
    int i, j, val;
    for (i=1;i < n;i++){
        j = i;
		val = string_compare(arr[j-1], arr[j]);
        while (j > 0 && val==-1) {
            swap (arr[j-1],arr[j]);
            j--;
        }
    }
}


int main(){
	int n;
	cin >> n;
	char arr[MAX1][MAX];
	bool cond = arr_input(arr, n);
	if(cond){
		return 0;
	}
	
	
}