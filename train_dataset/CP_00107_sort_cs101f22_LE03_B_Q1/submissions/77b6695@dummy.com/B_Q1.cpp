#include<iostream>
using namespace std;
int const MAX=15;

int ctswap=0; 
int ctcompare=0;

void string_swap(char A[MAX][MAX], int x1, int x2) {
ctswap++;
	
	char temp[MAX];
	for (int i=0; i<12; i++) temp[i]=A[x1][i];
	for (int i=0; i<12; i++) A[x1][i]=A[x2][i];
	for (int i=0; i<12; i++) A[x2][i]=temp[i];
}


int string_compare (char A[MAX][MAX], int x1, int x2) {
ctcompare++;
int i = 0;
while (true) {
if (A[x1][i] == 0 && A[x2][i] == 0) return 0;
if (A[x1][i] == 0) return -1;
if (A[x2][i] == 0) return +1;
if (A[x1][i] < A[x2][i]) return (-1);
if (A[x1][i] > A[x2][i]) return (+1);
i++;
}
return 0;
}

void string_sort (char A[MAX][MAX], int n) {
    int i, j;
    for (i=1 ; i<n ; i++){ 
        j = i;
        int check= string_compare(A,j-1,j);
        
        while (j > 0 && check==(-1))
        { 
            string_swap (A, j-1, j);
            j=j-1;
        }
    }
}

int main(){
char A[MAX][MAX];
char y[10];
int n; 
cin>>n;
cin.getline(y,10);
for (int i=0; i<n; i++) {
 cin.getline(A[i],12);
}
string_sort(A,n);


for(int i=0; i<n; i++) {
cout << A[i] << endl;
}
cout << ctcompare <<endl; 
cout << ctswap;
}











	
	
