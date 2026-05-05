#include<iostream>
using namespace std;
void transpose(int A[100][100], int At[100][100], int m, int n)
{
   for(int i=0; i<m; i++ )
   {
      for(int j=0; j<n; j++ )
      {
         At[j][i] = A[i][j];
      }
   }
}
void product_of_matrices( int A[100][100], int B[100][100], int pAB[100][100], int mA, int nA, int mB, int nB)
{
   if(nA!=mB) {cout << "Incorrect order"; return;}
   for(int i=0; i<mA; i++)
   {
      for(int j=0; j<nB; j++) pAB[i][j] = 0;
   }
   for(int i=0; i<mA; i++)
   {
      for(int j=0; j<nB; j++)
      {
         for(int k=0; k<nA; k++) pAB[i][j] += A[i][k] * B[k][j];
      }
   }
}
void display_matrix( int A[100][100], int m, int n)
{
   for( int i=0; i<m; i++)
   {
      for( int j=0; j<n; j++)
      {
         cout << A[i][j] << " ";
      }
      cout << endl;
   }
}
void input_matrix( int A[100][100], int m, int n)
{
   for(int i=0; i<m; i++)
   {
      for( int j=0; j<n; j++)
      {
         cin >> A[i][j];
      }
   }
}
void compute_matrixtranspose_matrix_product( int A[100][100], int m, int n, int AtA[100][100] )
{
   int At[100][100];
   transpose( A, At, m, n);
   product_of_matrices( At, A, AtA, n, m, m, n );
}
int main()
{
   int m,n;
   cin >> m >> n;
   int A[100][100], AtA[100][100];
   input_matrix( A, m, n );
   compute_matrixtranspose_matrix_product( A, m, n, AtA);
   display_matrix( AtA, n, n );
   return 0;
}
