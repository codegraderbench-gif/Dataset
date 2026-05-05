#include <simplecpp>
int string_compare(char *A)
{
int c,d;  
cin>>c>>d;//where c and d refers to the index of the strings or to choose which>
while (true){
if (A[c] == 0 && A[d] == 0) return 0;
if (A[c] == 0) return -1;
if (A[d] == 0) return +1; 
if (A[c] < A[d]) return -1;
if (A[c] > A[d]) return +1;

}
return 0;}

main_program{
int n;
cin>>n;
char A[12][n];
for (int i=0;i<11;i++)
{for (int j=0;j<n;j++)
{cin>>A[i][j];}}
int string_compare (char *A);}
