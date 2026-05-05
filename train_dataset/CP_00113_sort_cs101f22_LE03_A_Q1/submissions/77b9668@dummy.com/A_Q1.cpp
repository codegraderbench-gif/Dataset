#include<iostream>
#include<cstring>
using namespace std;


int string_compare (char *first, char * second){
int i = 0;
while (true){
if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] == 0) return +1;
if (second[i] == 0) return -1;
if (first[i] < second[i]) return +1;
if (first[i] > second[i]) return -1;
i++;
}
return 0;
}



void merge(char A[][12], char B1[][12], char B2[][12], int n1, int n2){
int cB1, cB2, cA; cB1 = cB2 = cA = 0;
while (cB1 < n1 && cB2 < n2){
	
	int p= string_compare(B1[cB1],B2[cB2]);
	
	if (p==+1) {strcpy(A[cA],B1[cB1]); cA++; cB1++;} 
	
	else if (p==-1) {strcpy(A[cA],B2[cB2]); cA++; cB2++;}
	
	else if(p==0){ strcpy(A[cA],B1[cB1]);
	cA++; cB1++;
	 strcpy(A[cA],B2[cB2]);
	 cA++; cB2++;} 
}
while(cB1 < n1) {strcpy(A[cA],B1[cB1]);cA++;cB1++;}
while(cB2 < n2) {strcpy(A[cA],B2[cB2]);cA++;cB2++;}
}

void string_sort (char A[][12], int n){
if (n > 1){
		char B1[n/2][12], B2[n-n/2][12]; 
for (int i=0;i<n/2;i++) { strcpy(B1[i],A[i]); }
for (int i=n/2;i<n;i++) { strcpy(B2[i-n/2],A[i]); }
	string_sort(B1,n/2); string_sort (B2,n-n/2);
		merge(A,B1,B2,n/2,n-n/2);
}
}

int main(){

int m,n;
cin>>m;
n=m+1;
char A[n][12];

for(int i=0;i<n;i++){
cin.getline(A[i],12);}

string_sort(A,n);

for(int j=0;j<n;j++){
cout<<A[j];
if(j!=0)cout<<endl;
}

}
