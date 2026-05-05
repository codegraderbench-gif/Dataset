#include<simplecpp>

int string_compare (char *first, char *second)
{
int i = 0;
while (true){
if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] == 0) return -1;
if (second[i] == 0) return +1;
if (first[i] < second[i]) return +1;
if (first[i] > second[i]) return -1;
i++;
}
}
void string_copy (char *dest, const char* source) {
	int i;
	for(i=0;source[i]!="\0";i++){
		dest[i] = source[i];
	}
	dest[i] = source[i];
	}


void merge(char *A, char *B1, char *B2, int n1, int n2)
{
	int cB1, cB2, cA;

	cB1 = cB2 = cA = 0; // counters for B1,B2,A respectively
	int k;
	while (cB1 < n1 && cB2 < n2){
	k=string_compare(*B1[cB1],*B2[cB2]);
        // copy an element from B1 to A as B1 has the smaller element
        if (k==-1) string_copy(A[cA++],B1[cB1++]);
        // copy an element from B2 to A as B2 has the smaller element
        else if (k==1) string_copy(A[cA++],B2[cB2++]);
        // both have equal-valued elements, copy from both to A
        else { string_copy(A[cA++],B1[cB1++]); string_copy(A[cA++],B2[cB2++]);}
}
// at most one of the following two while loops will be entered (why?)
// copy the remaining elements from  either B1 or B2 to A
while(cB1 < n1) string_copy(A[cA++],B1[cB1++]);
while(cB2 < n2) string_copy(A[cA++],B2[cB2++]);

}

void mergesort (char *A, int n){
if (n > 1)
{
                char B1[n/2][1000], B2[n-n/2][1000];
                sp += n;
        for (int i=0;i<n/2;i++) B1[i] = A[i];
        for (int i=n/2;i<n;i++) B2[i-n/2] = A[i];

        mergesort(B1,n/2);
        mergesort (B2,n-n/2);
        merge(A,B1,B2,n/2,n-n/2); printArray(A,n);

}
}


int main()
{
    int i,n;
    char A[1000][1000];

    cin >> n;

    for (i=0;i<n;i++)
    {
        cin >> A[i]; 
    }

    mergesort (A,n);
    for (i=0;i<n;i++)
    {
        cout << A[i]; 
    }
}	
