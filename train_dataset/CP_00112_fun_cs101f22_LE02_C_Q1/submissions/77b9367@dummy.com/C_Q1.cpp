#include <iostream>
using namespace std;
int isIncreasingDecreasing (int *A, int n)
{
int i=0;
while(i<n-1) {


if (A[i] < A[i+1])
i++;
if(i=n-2)
cout<<"1";

else if (A[i] > A[i+1]) break;


}
int j=0;
while(j<n-1) {





 if (A[j] > A[j+1])
j++;
if(j=n-2)
cout<<"2";

else if (A[j] < A[j+1])break;


}
}





int main() {
int n;
cin>>n;
int a[n];
for(int i=0; i<n;i++) {
cin>>a[i];
}
int k = isIncreasingDecreasing (a,n);
cout<<k;
}
