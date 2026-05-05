#include<iostream>

using namespace std;

int string_compare (string first, string second){
int i = 0;
while (true){
if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] == 0) return -1;
if (second[i] == 0) return +1;
if (first[i] < second[i]) return -1;
if (first[i] > second[i]) return +1;
i++;
}
return 0;
}



void merge(string arr[], string B[], string C[], int n1, int n2){
	int a=0, b=0, c=0;
	while(b<n1 && c<n2){
		string X1 = B[b];
		string X2 = C[c];
		if(string_compare(X1, X2)==(-1)) arr[a++] = B[b++];
		else if(string_compare(X1, X2)==1) arr[a++] = C[c++];
		else{
			arr[a++] = B[b++];
			arr[a++] = C[c++];
		}
	}

	while(b<n1) arr[a++] = B[b++];
	while(c<n2) arr[a++] = C[c++];
}





void string_sort(string arr[], int n){
	if(n>1){
		string A1[n/2], B1[n-(n/2)];
		for(int i=0; i<n/2; i++) A1[i]=arr[i];
		for(int i=0; i<n-(n/2); i++) B1[i]=arr[i+n/2];
		string_sort(A1, n/2);
		string_sort(B1, n-(n/2));

		merge(arr,A1,B1,n/2,n-n/2);
	}
}


int main(){
	int n;
	cin>>n;
	string arr[n];
	for(int i=0; i<n; i++){
		cin>>arr[i];
	}
	
	string_sort(arr, n);

	for(int i=0; i<n; i++){
		cout<<arr[i]<<"\n";
	}
}