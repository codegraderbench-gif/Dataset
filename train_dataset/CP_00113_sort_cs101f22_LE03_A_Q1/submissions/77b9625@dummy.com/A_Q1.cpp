#include<iostream>
using namespace std;
int string_compare( string A,string B)
{  if(A>B)
     return (-1);
    if(A<B)
     return 1;
     return 0;
}
void merge(string A[], string B1[], string B2[], int n1, int n2){
int cB1, cB2, cA; cB1 = cB2 = cA = 0; 
while (cB1 < n1 && cB2 < n2){
	if (string_compare( B1[cB1],B2[cB2])==1) A[cA++] = B1[cB1++];
	else if (string_compare( B1[cB1],B2[cB2])==-1) A[cA++] = B2[cB2++];
	else { A[cA++] = B1[cB1++]; A[cA++] = B2[cB2++];} 
}
while(cB1 < n1) A[cA++] = B1[cB1++];
while(cB2 < n2) A[cA++] = B2[cB2++];
}

void string_sort (string A [15], int n){
if (n > 1){
		string B1[n/2], B2[n-n/2]; 
for (int i=0;i<n/2;i++) { B1[i] = A[i]; }
for (int i=n/2;i<n;i++) { B2[i-n/2] = A[i]; }
	string_sort(B1,n/2); string_sort (B2,n-n/2);
		merge(A,B1,B2,n/2,n-n/2);
}
}

int main()
{ int n;
  cin>>n;
  char c[15][11];
  string s[15];
  for(int i=0;i<n;i++)
   {cin>>c[i];
     s[i]=c[i];
   }
  
  string_sort(s,n);
  for(int i=0;i<n;i++)
  { cout<<s[i]<<endl;
  }
  return 0;
  }
