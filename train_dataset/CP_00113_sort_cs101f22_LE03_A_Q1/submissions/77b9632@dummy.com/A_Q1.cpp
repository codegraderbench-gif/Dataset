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
mergesort (char name[][12], int n){
if (n > 1){
		char name1 [n/2][12], name2[n-n/2][12]; 
for (int i=0;i<n/2;i++) { name1[i][12] = name[i][12]; }
for (int i=n/2;i<n;i++) { name2[i-n/2] = name[i][12]; }
	mergesort(name1,n/2); mergesort (name2,n-n/2);
		merge(nameA,name1,name2,n/2,n-n/2);
}
}
void merge(char name[][12], char B1[][12], char B2[][12], int n1, int n2){
int cB1, cB2, cA; cB1 = cB2 = cA = 0; // counters for B1,B2,A respectively
while (cB1 < n1 && cB2 < n2){
	string_compare( B1[cB1][12], B2[cB2][12])
	if (-1) name[cA++][12] = B1[cB1++][12]; 
	else if (1) name[cA++][12] = B2[cB2++][12];
		else {name [cA++][12] = B1[cB1++][12]; A[cA++][12] = B2[cB2++][12];} 
}

while(cB1 < n1) name[cA++][12] = B1[cB1++][12];
while(cB2 < n2) name[cA++][12] = B2[cB2++][12];
}

int main(){
int n; cin>>n;
char name[n][12];
int x=0;
while(cin.getline(name[x++],12));
cout<<"names are:";
mergesort( name,n);
for(int i=0;i<x;i++){
cout<< name[i];}}


