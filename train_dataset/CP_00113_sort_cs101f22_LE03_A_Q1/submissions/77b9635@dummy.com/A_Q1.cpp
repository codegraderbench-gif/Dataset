#include<iostream>
using namespace std;
int string_compare (char *first, char * second){
int i = 0;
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
void merge(char *A, char *B1, char *B2, int n1, int n2){
int cB1, cB2, cA; cB1 = cB2 = cA = 0;
while (cB1 < n1 && cB2 < n2){
if (B1[cB1] < B2[cB2]) A[cA++] = B1[cB1++];
else if (B1[cB1] > B2[cB2]) A[cA++] = B2[cB2++];
else { A[cA++] = B1[cB1++]; A[cA++] = B2[cB2++];} 
}
while(cB1 < n1) A[cA++] = B1[cB1++];
while(cB2 < n2) A[cA++] = B2[cB2++];
}
void string_sort (char *A, int n){
if (n > 1){
		char B1[n/2], B2[n-n/2]; 
for (int i=0;i<n/2;i++) { B1[i] = A[i]; }
for (int i=n/2;i<n;i++) { B2[i-n/2] = A[i]; }
	string_sort(B1,n/2); string_sort(B2,n-n/2);
		merge(A,B1,B2,n/2,n-n/2);
}
}
int main(){
int i,n;
char A[15];
cout<<" ";cin>>n;cout<<endl;
for(i=0;i<n;i++){
cout<<A;cin>>A[i];cout<<endl;
}
string_sort(A,n);
cout<<endl;
return 0;
}
