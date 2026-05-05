#include <iostream>
using namespace std;
int maxspace ( int *A,int n){
int maxindex = 0;
for (int j =1;j<n;j++){
if (A[maxindex] < A[j]) maxindex = j;
}
return maxindex;
}
int minspace (int *A, int n){
int minindex = 0;
for (int j = 1;j<n;j++){
if (A[minindex] > A[j]) minindex = j;
}
return minindex;
}
int isIncreasingDecreasing(int *A,int n){
int maxindex = maxspace(A,n);
int minindex = minspace(A,n);
if (maxindex == n-1){
bool flag1 = 0;
for (int j = 0;j<n;j++){
if (maxspace (A,j+1) != j) flag1 = 1;
}
if (flag1 == 0) return 1;
else return 3;
}
else if (minindex == n-1){
bool flag2 = 0;
for (int k = 1; k<n;k++){
if (minspace (A,k+1) != k) flag2 = 1;
}
if (flag2 == 0) return 2;
else return 3;
}
else return 3;
}



int main (){
int n;
int A[100];
int q;
cin >> n;
if (n>=1 && n <25){
for (int i = 0;i<n;i++){
cin >> A[i];
}
q = isIncreasingDecreasing( A,n);
cout << q;
}
}







