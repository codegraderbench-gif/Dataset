#include<iostream>
using namespace std;
void assign(char a[],char b[])
{
	for(int i=0;i<12;i++)
		a[i]=b[i];
}

int string_compare(char first[],char second[])
{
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




void merge(char A[][12], char B1[][12], char B2[][12], int n1, int n2){
int cB1, cB2, cA; cB1 = cB2 = cA = 0; // counters for B1,B2,A respectively
while (cB1 < n1 && cB2 < n2){
          int p=string_compare(B1[cB1],B2[cB2]);
	// copy an element from B1 to A as B1 has the smaller element
	if (p==1) assign(A[cA++], B1[cB1++]); 
	// copy an element from B2 to A as B2 has the smaller element
	else if (p==-1) assign(A[cA++], B2[cB2++]);
	// both have equal-valued elements, copy from both to A
	else { assign(A[cA++], B1[cB1++]); assign(A[cA++], B2[cB2++]);} 
}
// at most one of the following two while loops will be entered (why?) 
// copy the remaining elements from  either B1 or B2 to A
while(cB1 < n1) assign(A[cA++], B1[cB1++]);
while(cB2 < n2) assign(A[cA++], B2[cB2++]);
}

void string_sort (char A[][12], int n){
if (n > 1){
		char B1[n/2][12], B2[n-n/2][12]; 
for (int i=0;i<n/2;i++) { assign(B1[i],A[i]); }
for (int i=n/2;i<n;i++) { assign(B2[i-n/2],A[i]); }
	string_sort(B1,n/2); string_sort (B2,n-n/2);
		merge(A,B1,B2,n/2,n-n/2);
}
}






int main()
{
	int n;cin>>n;
	char str[n][12];
	for(int i=0;i<n;i++)
		cin>>str[i];
	string_sort(str,n);
	for(int i=0;i<n;i++)
		cout<<str[i]<<endl;
	
}

