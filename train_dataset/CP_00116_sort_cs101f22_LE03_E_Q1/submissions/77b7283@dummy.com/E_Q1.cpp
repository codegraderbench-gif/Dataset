#include<iostream>
#include <cstring>
using namespace std;

void print2Darray (char A[][100], int n1, int n2){
int i,j;
for(i=0;i<n1;i++){
		for(j=0;j<n2;j++){
			cout << A[i][j];
		}
		cout << endl;
}
}
int string_length (char* x)
{
	int L = 0;
	while (x[L] != '\0') L++;
return L;
}

int string_compare (char *first, char * second){
	int i = 0;
	while (true){
		if (first[i] == 0 && second[i] == 0) return 0;
		if (first[i] == 0) return +1;
		if (second[i] == 0) return -1;
		if (first[i] < second[i]) return +1;
		if (first[i] > second[i]) return -1;
		i++;
	}
	return 0;
}
void string_copy (char *dest, const char* source) {
	int i;
	for(i=0;source[i]!= ‘\0’;i++){
		dest[i] = source[i];
	}
	dest[i] = source[i];
	}

void myswap (char &a, char &b){
	char *copy;
	string_copy(copy,a);
	string_copy(a,b);
	string_copy(b,copy);

}

int argmax (char s[][100], int L){
	int maxindex = 0;
	int count = 0;
	for(int j=1; j<L; j++){
		if(string_compare(s[maxindex],s[j])==1) {maxindex = j; count++;}

	}
	cout<<count;
	return maxindex;
}

void string_sort (char s[][100], int n){
	for(int i=n; i>1;i--){
		int maxindex = argmax(s,i);
		myswap(&s[maxindex],&s[i-1])
	}
}


int main(){
	int n;
	cin>>n;
	char A[100][100];

	int i=0;
	while(i<n){
		char x[12];
		cin>>x;
		int m = string_length(x);
		int j = 0;
		while (j<m){
			A[i][j] = x[j];
			j++;
		}
		i++;
	}

	string_sort(A,n);
	print2Darray(A,n,12);


}