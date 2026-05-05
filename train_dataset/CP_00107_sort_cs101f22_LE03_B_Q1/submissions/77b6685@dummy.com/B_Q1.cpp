#include<iostream>
#include<cstring>
#define MAX 11
#define MAX2 1

int string_compare (char *first, char * second,count){
int i = 0;
count = count + 1;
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
void eqarr(char A[MAX2][MAX],char* string,int j,int n){
	for(int i = 0;i < n;i++){
		A[j][i] = string[i];
	}
}

void insertion_sort (char A[MAX2][MAX], int n) {
    int i, j;
    int co = 0;
    int count = 0;
    for (i=1;i < n;i++){ // for each element of the array
        j = i;
        while (j > 0 && (string_compare(A[j - 1],A[j],count) == -1)) { // find the location to insert it to
	 // maintain a sorted subarray of i elements
            char c[MAX];
            for(int k =0;k < n;k++){
            	c[k] = A[j-1][k];
            }
            
            eqarr(A,A[j],j-1,n);
            eqarr(A,c,j,n);
            co = co + 1;
            j = j - 1;
        }
    }
}

int main(){
	int n;
	cin >> n;
	
	for(int i = 0;i < n;i++){

	}
}