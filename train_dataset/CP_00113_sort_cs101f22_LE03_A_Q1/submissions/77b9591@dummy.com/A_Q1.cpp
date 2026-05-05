#include<iostream>
using namesspace std;

int string_compare (char *first, char *second) 
{
int i= 0;
while (true){
if (first[i] < second[i]) return 1;
if (first[i] > second[i]) return -1;
if (first[i] == 0 && second[i] == 0) return 0;
i++;
}
return 0;
}

void string_sort(int *A, int *B1, int *B2, int n1, int n2){
int cB1, cB2, cA; cB1 = cB2 = cA = 0; 
while (cB1 < n1 && cB2 < n2){
	if (B1[cB1] < B2[cB2]) A[cA++] = B1[cB1++]; 
		else if (B1[cB1] > B2[cB2]) A[cA++] = B2[cB2++];
		else { A[cA++] = B1[cB1++]; A[cA++] = B2[cB2++];} 
}


while(cB1 < n1) A[cA++] = B1[cB1++];
while(cB2 < n2) A[cA++] = B2[cB2++];
}
int main(){ 
char name[first][second];
int count=1;
while (cin.getline(int[count++], 20)); 
for (int i=0; i<count; i++)
}
int string_length (char *first, char *second)
{
int L=0;
while (x[L] != '\0')
L++;
return L;
}

