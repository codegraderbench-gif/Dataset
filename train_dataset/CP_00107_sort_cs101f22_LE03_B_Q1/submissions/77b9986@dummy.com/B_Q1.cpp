#include<iostream>
using namespace std;
int string_compare (char *first, char * second){
int i = 0;
while (true){
if (first[i] == second[i] return 0;
if (first[i] < second[i]) return +1;
if (first[i] > second[i]) return -1;
i++;
}
int insertion_sort (int *A, int n) {
    int i, j;
    int count=0;
    for (i=1;i < n;i++){ 
        j = i;
        while (j > 0 && string_compare(A[j-1], A[j])==-1) {
            swap (&A[j],&A[j-1]);
            count=count+1;
            j = j - 1;
        }
    }
return count;
}
}
int main(){
int n;
cin>>n;
char **A= new char*[n];
for (i=0;i<n;i++){
     A[i]=new char[n];}
for (i=0;i<n;i++){
      cin>>A[i];}
insertion_sort(A,n);
for (i=0;i<n;i++){
      cout<<A[i];}
int count=insertion_sort(A,n);
cout<<count;
