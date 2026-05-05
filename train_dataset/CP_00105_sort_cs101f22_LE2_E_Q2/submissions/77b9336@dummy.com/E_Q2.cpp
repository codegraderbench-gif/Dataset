#include<simplecpp>
  int k,m;
  void swap (int *A) {
  int temp = A[k];
  A[k]=A[m];
  A[m]=temp;
  return;
  }
main_program {
  int n,i,j,k=0; cin>>n;
  int A[n] ;
  for (i=0;i<n;i++) {cin>>A[i] ;}
    int temp_min=A[0];

  while (k<n-1) {
                for (j=0;j<n-k;j++) {
                    if (A[j]<=temp_min ) { temp_min= A[j] ;}}
                for (j=0;j<n;j++) {
                    if (temp_min == A[j] ) { m=j ;} } 
                swap (A);
k++;
  }
 for (i=0;i<n;i++) {
                  cout<<A[i]; }
}
