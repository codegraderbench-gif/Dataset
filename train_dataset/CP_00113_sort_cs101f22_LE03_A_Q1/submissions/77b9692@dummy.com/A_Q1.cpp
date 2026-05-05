#include<iostream>
#include<cmath>
using namespace std;
int string_compare (char* first, char* second)
{
	int i = 0;
	while (true)
	{
		if (first[i] == 0 && second[i] == 0) return 0;
		if (first[i] == 0) return +1;
		if (second[i] == 0) return -1;
		if (first[i] < second[i]) return +1;
		if (first[i] > second[i]) return -1;
		i++;
	}
	return 0;
}
void merge(char A[][12], char B1[][12], char B2[][12], int n1, int n2)
{
	int cB1, cB2, cA; cB1 = cB2 = cA = 0; // counters for 	B1,B2,A respectively
	while (cB1 < n1 && cB2 < n2){
	// copy an element from B1 to A as B1 has the smaller element
		if (string_compare(B1[cB1],B2[cB2])==1){for(int u=0; u<12; u++){ A[cA][u] = B1[cB1][u];}cA++;cB1++;} 
	// copy an element from B2 to A as B2 has the smaller element
		else if (string_compare(B1[cB1],B2[cB2])==-1){for(int u=0; u<12; u++){ A[cA][u] = B2[cB2][u];}cA++;cB2++;}
	// both have equal-valued elements, copy from both to A
		else{ {for(int u=0; u<12; u++){ A[cA][u] = B1[cB1][u]; A[cA][u] = B2[cB2][u];} }cA++;cB1++;cB2++;} 
}
// at most one of the following two while loops will be entered (why?) 
// copy the remaining elements from  either B1 or B2 to A
	while(cB1 < n1){for(int u=0; u<12; u++){ A[cA][u] = B1[cB1][u];}cA++;cB1++;}
	while(cB2 < n2){for(int u=0; u<12; u++){ A[cA][u] = B2[cB2][u];}cA++;cB2++;}
}
void string_sort (char A[][12], int n)
{
	if (n > 1)
	{
		char B1[n/2][12], B2[n-n/2][12]; 
		for (int i=0;i<n/2;i++) 
		{ 	for(int u=0; u<12; u++){
			B1[i][u] = A[i][u];}
		
		}
		for (int i=n/2;i<n;i++) 
		{ 	for(int u=0; u<12; u++){
			B2[i-n/2][u] = A[i][u];} 
		}
		string_sort(B1,n/2); string_sort (B2,n-n/2);
		merge(A,B1,B2,n/2,n-n/2);
	}
}

int main()
{
	int n;
	cin>>n;
	char A[n][12];	
	for (int i=0; i<n; i++)
	{
	 	cin>>A[i];
	}
	string_sort(A,n);
	for (int i=0; i<n; i++)
	{
	 	cout<<A[i]<<endl;
	} 

}
