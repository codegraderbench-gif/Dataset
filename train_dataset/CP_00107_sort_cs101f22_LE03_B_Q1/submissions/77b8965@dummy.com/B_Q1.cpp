#include <iostream>
using namespace std;

int string_compare(char*a, char*b){
int i=0;

while(true){
if(a[i]==0 && b[i]==0) return 0;
if(a[i]==0) return -1;
if(b[i]==0) return 1;
if(a[i]>b[i]) return 1;
if(a[i]<b[i]) return -1;
i++;
}
}

void swap(char*a, char*b){
char temp=*a;
*a=*b;
*b=temp;
}

void string_sort(char*A, char n){
int i, j;
for(i=1; i<n; i++);
{
j=i;
while(j>0 && A[j-1]>A[j]){
swap(&A[j], &A[j-1]);
j=j-1; 
}
}

int x, L;
int string_length(char *x)
{
int L = 0;
while(x[L] != '\0') L++;
return L;
}

void string_reverse(char *a, char* rev_a)
{
char a, char rev_a;
int n = string_length(s);
for(int i=0; i<n; i++) 
rev_a[n-1-i] = a[i];
rev_a[n] = 0;
}

int main(){
int n;
char A[n][n];
cin >> n;
for(int i=0; i<n; i++)
{
cin >> A[i];
}
}

string_reverse(char *a, char *rev_a);
{
cout << string_reverse << endl;
}
cout << string_compare << endl;
}
