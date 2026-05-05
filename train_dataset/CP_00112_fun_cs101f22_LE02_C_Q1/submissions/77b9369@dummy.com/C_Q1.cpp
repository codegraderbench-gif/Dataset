#include <simplecpp>
void isIncreasingDecreasing(int *A, int n){
    int l;
    int i=0;
    int d=0;
    
  
   for (l=1; l<n; l++) {
        if (A[l] > A[l-1]) {
        i = i+1;
        }
        
        else if (A[l] < A[l-1]) {
        d = d+1;
        }
    }    
  
  
  if(i == (n-1)) cout << 1;
  else if (d == (n-1)) cout << 2;
  else cout << 3;
  

}

int main () {
   int m,k;
   cin >> m;
   
   int B[m];
   for (k=0;k<m;k++) {
   cin >> B[k];
   }
   
  isIncreasingDecreasing( B,  m);
    
   }
   
        
        
