#include<iostream>
using namespace std;

int string_compare (char *first, char * second){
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

void string_sort(char** A, int n, int &ns){
	for (int i=0; i<n; i++){
		int mi=i;
		for (int j=i+1; j<n; j++){
			if (string_compare(A[mi], A[j]) ==1 ){
				mi=j;
				}
			}
		swap(A[i], A[mi]); ns++;
		}				
	}


int main() {
int n, ns=0;  // ns - no of swaps
cin>>n;
char** A= new char*[n];   
for (int i=0; i<n+1; i++){
	A[i]=new char[11];
	}

for (int i=0; i<n+1; i++){
	cin.getline(A[i], 10);
}
string_sort(A, n, ns);
for (int i=n; i>=0; i--){
	cout<<A[i]<<endl;
	}
cout<<n*(n-1)*0.5<<endl<<ns;
}