#include<simplecpp>
int isIncreasingDecreasing(int *A,int n){
for(int i=0;i<n;i++){int maxindex=-9999;  maxindex=max(A[i],maxindex);}
int maxindex;
if(maxindex==A[n-1]) return 1;
else if(maxindex==A[0]) return 2;
else return 3;

}
main_program{int n;
cin>>n;
int A[n];
for(int i=0;i<n;i++){
cin>>A[i];}
cout<<isIncreasingDecreasing(A,n);
}
