#include<iostream>
using namespace std;
#define MAX 100
int swaps=0;
int compare=0;
int string_compare (char *first, char * second){
	compare++;
int i = 0;
while (true){
if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] == 0) return -1;
if (second[i] == 0) return +1;
if (first[i] < second[i]) return 1;
if (first[i] > second[i]) return -1;
i++;
}
return 0;
}

void insertion_sort (char A[][MAX], int n) {
    int i, j;
    for (i=1;i < n;i++){ 
        j = i;
        while (j > 0 && string_compare(A[j-1],A[j])==-1) { 
            swap (A[j],A[j-1]);
            j = j - 1;
			swaps++;
        }
    }
}

int main(){
	int n; cin>>n;
	char A[MAX][MAX];
	for(int i=0;i<n;i++){
		cin>>A[i];
	}
	insertion_sort(A,n);
	for(int i=n-1;i>-1;i--){
		cout<<A[i]<<endl;
	}
	cout<<compare<<endl<<swaps;
	return 0;
}