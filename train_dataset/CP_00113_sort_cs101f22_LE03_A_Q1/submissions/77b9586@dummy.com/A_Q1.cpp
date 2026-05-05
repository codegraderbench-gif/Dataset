#include<iostream>
using namespace std;
# define MAX 15

	void equal (char *dest, const char* source) {
	int i;
	for(i=0;source[i]!='\0';i++){
		dest[i] = source[i];
	}
	dest[i] = source[i];
	}

int string_compare (char *first, char * second){
int i = 0;
while (true){
if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] == 0) return 1;
if (second[i] == 0) return -1;
if (first[i] < second[i]) return +1;
if (first[i] > second[i]) return -1;
i++;
}
return 0;
}

void string_sort (char A[][12], int n){
if (n > 1){
		char B1[MAX][12], B2[MAX][12]; 
for (int i=0;i<n/2;i++) { equal(B1[i], A[i]); }
for (int i=n/2;i<n;i++) { equal(B2[i-n/2], A[i]); }
	string_sort(B1,n/2); string_sort (B2,n-n/2);
int cB1, cB2, cA,n1=n/2,n2=n-n/2;cB1 = cB2 = cA =0;
while (cB1 < n1 && cB2 < n2){
	
	if (string_compare(B1[cB1],B2[cB2])==1) equal(A[cA++],B1[cB1++]); 

	else if (string_compare(B1[cB1],B2[cB2])==-1) equal(A[cA++],B2[cB2++]);
	
	else { equal	(A[cA++],B1[cB1++]); equal(A[cA++],B2[cB2++]);} 
}
while(cB1 < n1) equal(A[cA++],B1[cB1++]);
while(cB2 < n2) equal(A[cA++],B2[cB2++]);
		
}
}

int main()
{
int i,n;
cin>>n;
char string[MAX][12];
for(i=-1;i<n;i++)
{cin.getline(string[i],12);}
string_sort(string,n);
for(i=0;i<n;i++)
{cout<<string[i];
cout<<endl;}

}



