#include<iostream>
using namespace std;
#define MAX 100

int string_compare (char *first, char * second){
int i = 0;
while (true){
if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] == 0) return 1;
if (second[i] == 0) return -1;
if (first[i] < second[i]) return 1;
if (first[i] > second[i]) return -1;
i++;
}
return 0;
}

void swap(char*&a, char*&b){
	char*t = a;
	a = b;
	b = t;
}

void reorder(char arr[][MAX], int n, int &comp_count, int &swap_count){
	
	for(int i=0;i<n;i++){
		for(int j=0; j<n-i-1;j++){
			if(string_compare(arr[j], arr[j+1]) == 1){
				swap(arr[j], arr[j+1]);
				swap_count++;
			}
			comp_count++;
		}
	}

}

int main(){

	int n, comp, swap;
	cout<<"Enter number of words : ";
	cin >> n;
	char arr[n][MAX];
	for(int i=0; i<n ;i++){
		cin>>arr[i];
	}
	comp=0;
	swap=0;
	reorder(arr, n,comp,swap);
	for(int i=0; i<n; i++){
		cout<<arr[i]<< endl;
	}
	cout<<comp<<endl;
	cout<<swap<<endl;
}
