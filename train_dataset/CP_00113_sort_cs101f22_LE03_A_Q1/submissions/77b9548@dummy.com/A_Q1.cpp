#include<iostream>

using namespace std;

#define MAX 12

int string_compare (char *A, char * B){
int i = 0;
while (true){
if (A[i] == 0 && B[i] == 0) return 0;
if (A[i] == 0) return -1;
if (B[i] == 0) return +1;
if (A[i] < B[i]) return -1;
if (A[i] > B[i]) return +1;
i++;
}
return 0;
}

void myswap(char A[12], char B[12]){
	int temp[12];
	for (int i=0;i<12;i++){
		temp[i]=A[i];
		A[i]=B[i];
		A[i]=temp[i];
	}
	}
	
void merge_sort(float *A, int n)
{
    int i, j;
    for (i = 0; i < n - 1; i++)
    {
        // Last i elements will be in place after this for loop
        for (j = 0; j < n - i - 1; j++)
        {
            if (string_compare(A[j],A[j+1]==-1))
                myswap(A[j], A[j + 1]);
        }
    }
}
	
int main(){
	
	int A[12][MAX];
	merge_sort(A,MAX);
	
	
	return 0;
}

	













