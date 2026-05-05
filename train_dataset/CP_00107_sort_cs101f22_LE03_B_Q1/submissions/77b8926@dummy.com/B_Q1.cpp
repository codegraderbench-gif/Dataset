#include<iostream>
#define MAX 12
using namespace std;

int comparisons=0, swaps=0;

int string_compare(char* str1, char* str2){
	int i = 0;
	comparisons += 1;
	while (true){
		if (str1[i] == 0 && str2[i] == 0) return 0;
		if (str1[i] == 0) return 1;
		if (str2[i] == 0) return -1;
		if (str1[i] < str2[i]) return 1;
		if (str1[i] > str2[i]) return -1;
		i++;
	}
}

void string_swap(char*& str1, char*& str2){ 
	char* temp = str1; 
	str1 = str2; 
	str2 = temp; 
}

void string_sort (char A[][MAX], int n) {
    for (int i=1;i<n;i++){ 
        int j = i;
        while (j>0 && string_compare(A[j-1],A[j])==-1){ 
            swap(A[j],A[j-1]); 
			swaps += 1;
            j -= 1;
        }
    }
}

void print_reversematrix(char A[][MAX], int n)
{
	for(int i=0; i<n; i++){cout<< A[n-1-i] << endl;}
}

int main()
{
	int n; cin>>n;
	char A[n][MAX];
	for(int i=0; i<n; i++){cin>> A[i];}
	
	string_sort(A,n);
	print_reversematrix(A,n);
	cout<< comparisons <<'\n' << swaps;		
}

