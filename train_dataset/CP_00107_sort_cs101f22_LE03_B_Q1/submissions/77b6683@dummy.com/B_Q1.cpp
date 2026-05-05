#include<iostream>
#define MAX 15
using namespace std;
int string_compare (char *first, char * second, int &m)
{
m = 0;
while (true){
if (first[m] == 0 && second[m] == 0) return 0;
if (first[m] == 0) return +1;
if (second[m] == 0) return -1;
if (first[m] < second[m]) return +1;
if (first[m] > second[m]) return -1;
m++;
}
return 0;
}
void string_sort (char A[MAX], int n, int &temp, int &m)
{
 temp = 0;
 int i,j;
 for (int i = 0; i < n; i++)
 {
  j = i;
  while ((j>0) && (string_compare (&A[j-1], &A[j], m) < 0)) 
  {
  swap (A[j], A[j-1]);
  j = j - 1;
  temp += 1;
  }
 } 
}
int main()
{
 int n;
 cin>>n;
 int temp;
 int m;
 char A[MAX];
 cin.getline (A, n);
 for (int k = 0; k < n; k++) cin>>A[k];
 string_sort (A, n, temp, m);
 for (int i = n-1; i >= 0; i++)
 {
  cout<<A[i]<<endl;
 }
 cout<<m<<endl<<temp;
}
