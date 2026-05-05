#include <iostream>
using namespace std;
#define MAX 100
int string_compare (char *first, char * second){
//a++;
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
void swap(char A[][MAX],int n1, int n2){
	for(int i=0;i<11;i++){
		char temp=A[n1][i];
		A[n1][i]=A[n2][i];
		A[n2][i]=temp;
	}
}
void insertion_sort (char A[][MAX], int n) {
    int i, j;
    for (i=1;i < n;i++){ // for each element of the array
        j = i;
        while (j > 0 && A[j-1][0] < A[j][0]) { // find the location to insert it to
	 // maintain a sorted subarray of i elements
            swap (A,j,j-1);
            j = j - 1;
        }
    }
}
void print2Darray (char A[][MAX], int n){
int i,j;
for(i=0;i<n;i++){
		for(j=0;j<11;j++){
			cout << A[i][j];
		}
		cout << endl;
}
}
int main(){
int i,j,n; cin>>n;
char A[MAX][MAX];
for(i=0;i<n;i++){
	char x[100]; cin.getline(x,11);
		for(j=0;j<11;j++){
			if(x[j]==0) break;
			A[i][j]=x[j];
		}
}
print2Darray(A,n);
}

