#include<iostream>
using namespace std;
void string_copy (char *dest, const char* source) {
	int i;
	for(i=0;source[i]!= ‘\0’;i++){
		dest[i] = source[i];
	}
	dest[i] = source[i];
	}
void swap (char a[12], char b[12]){
char *t;
string_copy(t,a);
string_copy(a,b);
string_copy(b,t); return;
}
int strlen (char *x)
{
	int L = 0;
	while (x[L] != '\0') L++;
return L;
}
int string_compare (char *first, char *second){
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
void string_sort(char A[][12], int n,int& l,int &k)
{
    int i, j;
    for (i = 0; i < n - 1; i++)
    {
        // Last i elements will be in place after this for loop
        for (j = 0; j < n - i - 1; j++)
        {k++;
            if (string_compare (A[j],A[j+1])==1 ){l++;
                swap(&A[j], &A[j + 1]);}
        }
    }
 
}

int main(){
int n,l=0;
cin>>n;
int k=0;
char a[n][12];
for(int i=0;i<n;i++){
cin>>a[i];}


string_sort(a, n,l,k);
for(int i=0;i<n;i++){
cout<<a[i]<<endl;}

cout<<k<<endl;
cout<<l;
}
