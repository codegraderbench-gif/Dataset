#include <iostream>
using namespace std;
#define MAX 50
void swap(char *a, char *b) {
	char *temp;
	*temp = *a;
	*a = *b;
	*b = *temp;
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

void string_sort(char A[][MAX], int n)
{
    int x, y;
    for (x = 0; x < n - 1; x++) {
            if (string_compare(A[x], A[x+1]) == 1)
                swap(*A[x], *A[x + 1]);
        }
    }


void print2Darray (char A[][MAX], int n){
int d;
for(d=0;d<n;d++){
		cout<< A[d] << " ";
}
}


int main() {
int i,n, j;
cin>> n; 
char A[n][MAX];
for (i=0; i<n; i++) {
		cin>> A[i];

}
string_sort(A, n);
print2Darray(A, n);


}
