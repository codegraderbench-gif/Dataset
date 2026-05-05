#include<simplecpp>
void merge(char c[][12], char B1[][12], char B2[][12], int n1, int n2){
int cB1, cB2, cA; cB1 = cB2 = cA = 0;
while (cB1 < n1 && cB2 < n2){
	
	if (B1[cB1][0] < B2[cB2][0])
	{for (int i=0;i<12;i++){ c[cA++][i] = B1[cB1++][i]}}; 
	
	else if (B1[cB1][0]> B2[cB2][0])
	 {for (int j=0;j<12;j++){c[cA++][j] = B2[cB2++][j];}}
	
	else 
	{for (int k=0;k<12;k++) { c[cA++][k]= B1[cB1++][k];}}
}

while(cB1 < n1){for (int j=0;j<12;j++){ c[cA++][j] = B1[cB1++][j];}}
while(cB2 < n2) {for (int j=0;j<12;j++){c[cA++][] = B2[cB2++][];}}
}
void string_sort( char c[][12], int n)
{
if (n>1)
{
char B1[12][12],B2[12][12];
for (int i=0;i<n/2;i++){for (int k=0;k<12;k++) { B1[i][k]= c[i][k]; }}
for (int j=n/2;j<n;j++) { for (int l=0;l<12;l++){B2[j-n/2][l] = c[j][l]; }}
string_sort(B1,n/2); string_sort (B2,n-n/2);
		merge(c,B1,B2,n/2,n-n/2);
}
}

main_program
{
int n,i,j;
cin>>n;
char c[12][12];
for (i=0;i<n;i++)
{
 cin>>c[i];
 }
 string_sort(c,n);
for (j=0;j<n;j++)
{
for (int k=0;k<n;k++)
cout<<c[j][k];
cout<<endl;
}
}

