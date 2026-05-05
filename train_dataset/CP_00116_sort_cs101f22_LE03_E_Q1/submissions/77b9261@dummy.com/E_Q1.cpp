#include <iostream>
using namespace std;
#define maxsize 11

void swap(char *a[maxsize], char *b[maxsize], int *counter){
	char temp;
	temp = a;
	a = b;
	b = temp;
	counter++;
}

int string_compare(char a[maxsize], char b[maxsize],int *counter){
	for(int i=0; i<maxsize; i++){
		if(int(a[i])<int(b[i])){
			return 1;
		}
		else if(int(a[i])>int(b[i])){
			return -1;
		}
		else{
			return 0;
		}
	}
	counter++;
}

int main(){
	int n;
	cin >> n;
	char array_string[n];
	for(int i=0; i<n; i++){
		cin >> array_string[i];
	}
	
	int comparecounter=0;
	int swapcounter=0;
	
	for(int i=0; i<n; i++){
		for(int j=i+1; j<n; j++){
			if(string_compare(array_string[i], array_string[j], &comparecounter)==-1){
				swap(array_string[i], array_string[j], &swapcounter);
				break;
			}
			else if(string_compare(array_string[i], array_string[j], &comparecounter)==0){
				continue;
			}
			else if(string_compare(array_string[i], array_string[j], &comparecounter)==1){
				continue;
			}
		}
	}
	
	for(int i=0; i<n; i++){
		cout << array_string[i];
	}
	cout << comparecounter;
	cout << swapcounter;
}
