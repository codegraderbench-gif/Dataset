#include<iostream>
#include<string>
using namespace std;
# define MAX 100

int compare=0;
int sort=0;

int string_compare (char A[], char B[]){
compare = compare + 1;
if (A>B) return 1;
else if (A<B) return -1;
else return 0;
}

void string_sort (char A[][MAX], int n){
 int i, j;
 for (i=1;i < n;i++){ // for each element of the array
  j = i;
  while (j > 0) { 
string_compare(A[j], A[j-1]);


if (string_compare==1){
	sort +=sort;
  swap (&A[j],&A[j-1]);
            j = j - 1;
        }
    }}
}

int main(){
int n;
cin>>n;
char string[8];

char strings[n][8];

for (int i=0;i<n;i++){
for (int j=0;j<8;j++){
cin>>strings[i][j];
}}



}