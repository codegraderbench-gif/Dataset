#include<iostream>
using namespace std;
int string_compare (char*A[l],char*A[m])
int i=0;
while (true) {
if (A[l][i]==0 && A[m]==0) return 0;
if (A[l][i]==0) return -1;
if (A[m][i]==0) return +1;
if (A[l][i]<A[m][i]) return -1;
if (A[l][i]>A[m][i]) return +1;
i++;
}  }
void input_strings (
