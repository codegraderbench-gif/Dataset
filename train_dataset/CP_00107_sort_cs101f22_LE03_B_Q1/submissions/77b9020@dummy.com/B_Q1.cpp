#include <iostream>
using namespace std;
#define MAX 1000
int f=0;
int g=0;
void input_array(char arr[][MAX], int p){
	for(int k=0; k<p; k++){
			cin>>arr[k];
		
	}	
}
void print_array(char A[][MAX], int p){
	for(int k=p-1; k>=0; k--){
	
			cout<<A[k]<<endl;}
		}
int string_compare (char *first, char * second){
int i = 0; f++;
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

void myswap(char A[], char B[]){
	char temp[MAX];
	int i;
for(i=0; A[i]!=0; i++){
	temp[i]=A[i];
}
temp[i]=0;
for(i=0; B[i]!=0; i++){
	A[i]=B[i];
}
A[i]=0;
for(i=0; temp[i]!=0; i++){
	B[i]=temp[i];
}
B[i]=0;
g++;
}

void insertion_sort (char A[][MAX], int n) {
    int i, j;
    for (i=1;i < n;i++){
        j = i;
        while (j > 0 && string_compare(A[j], A[j-1])== -1) {
            myswap (A[j],A[j-1]);
            j = j - 1;
        }
    }
}
int main(){
	int n;
	cin>>n;
	char A[MAX][MAX];
	input_array(A, n);
	insertion_sort(A, n);
	print_array(A, n);
	cout<<f<<endl<<g;

}