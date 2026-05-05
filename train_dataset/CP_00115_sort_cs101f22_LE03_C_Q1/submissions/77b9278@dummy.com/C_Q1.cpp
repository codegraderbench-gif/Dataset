#include <iostream>
using namespace std;
#define MAX 15

void input_strings(char* A[],int n)
{
for(int i=0;i<n;++i){
A[i] = new char[MAX];
cin >> A[i];
} 
}

int strlength(char *A)
{
int L=0;

while(A[L]!='\0') ++L;

return L;
}

int string_compare(char* A1, char* A2)
{
int n1 = strlength(A1), n2 = strlength(A2), c=0;

while(c<n1&&c<n2)
{
if(A1[c]>A2[c]) return -1;

else if(A1[c]<A2[c]) return 1;

else ++c;
}

if(c==n1&&c==n2) return 0;

else if(c==n1) return 1;

else return -1; 
}



void output_strings(char* A[],int n)
{
for(int i=0;i<n;++i) cout << A[i] << endl;
}

void string_sort(char *A[],int m)
{
for(int i=m-1;i>0;++i){
for(int j=1;j<i;++j){
	int num = string_compare(A[j-1],A[j]);
	if (num==1) swap(A[j-1],A[j]);
}
}
}


void swap(char *x, char *y)
{
char temp[MAX];
for(int i=0;i<MAX;++i) temp[i] = x[i];
for(int i=0;i<MAX;++i) x[i] = y[i];
for(int i=0;i<MAX;++i) y[i] = temp[i];
}

int main()
{
int n,swapnum;

cin >> n;

char *array[n];

input_strings(array,n);

string_sort(array,n);

output_strings(array,n);

}



