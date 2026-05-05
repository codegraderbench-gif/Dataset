#include<iostream>
using namespace std;
int string_compare(char m[100] , char n[100]){
	int i=0;
	while(true){
		if (m[i]>n[i]) return -1;
		if (m[i]<n[i]) return 1;
		if (m[i]==0) return 1;
		if (n[i]==0) return -1;
		if (m[i]==0 && n[i]==0 ) return 0;
		i++;
	
	} 
	
}

void bubble( char A[100][100],int n){
int i, j;
    for (i = 0; i < n - 1; i++)
    {
        
        for (j = 0; j < n - i - 1; j++)
        {
			int x= string_compare(A[j], A[j+1]);
            if (x==-1) continue;
			if (x==0) continue;
			if (x==1) {
				char* W = A[j];
				A[j]=A[j+1];
				A[j+1]=W
			}
        }
    }
}
void print_array_values (char A[100][100], int n){
	for (int i = 0; i < n; i++) cout << A[i];
}
int main(){
	char A[100][100];
	int n;
	cin>>n;
	int count=0;
	while(cin.getline(A[count++], 20));
	bubble (A, n)	;
	print_array_values (A, n);
}