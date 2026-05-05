#include<iostream>
using namespace std;

void cin_numbers(int *A, int n){
for(int i=0; i<n; i++) cin>>A[i];
}


void create_histogram(int *A,int *freq,int n){
for (int i=0; i<n; i++) {
	for (int j=0; j<n; j++){
		if(A[j]==A[i]) {
		freq[i]++;
		}
	}
	}
}

int argmax (int *freq, int n){
int maxindex = 0;
for (int i=1;i<n;i++) {
	if (freq[maxindex] < freq[i]) maxindex = i;
}
return maxindex;
}

void swap(int &a, int &b){
int temp = a;
a=b;
b = temp;
}

void selectionsort(int *freq, int n){
for (int i=n; i>0; i--){
	int maxindex = argmax(freq,i);
	swap(freq[maxindex],freq[i-1]);
	}
}


int main(){
int n; cin>>n;
int A[n]; 
cin_numbers(A,n);
int freq[n];int C[n];
for (int i=0; i<n: i++) freq[i] = 0;
create_histogram(A,freq,n);
for (int i=0; i<n;i++){
	C[i] = freq[i];
selectionsort(freq,n);
int y = freq[n-1];
for (int i=0; i<n;i++){
	if (freq[n-1]==C[i])
	return [i];
}
cout<<A[i]<<" "<<freq[n-1];
}
}



