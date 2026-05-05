#include<iostream>
using namespace std ;
# define MAX 8

void compute_matrixtranspose_matrix_product (int H[][MAX], int m, int n, int J[][MAX])
	{
	int c[n][n];
	for ( int  a=0 ;a< n ; a++ )
		{
		for (int b=0 ; b<n ; b++)
		{
		c[a][b]=0 ;
		for (int k=0 ; k<m ; k++ )
		{
	 	c[a][b]=c[a][b] + H[a][k]*J[k][b] ;
		}
		}
		}
	for (int q=0;q<n;q++) {
	for (int w=0;w<n;w++) {cout << c[q][w]<< " " ; }
	cout << endl ; }
	}
int main(){

int m,n  ;
cin >> m >> n ;
int  A[m][MAX] ;

for ( int i=0;i<m;i++ )
	{
	for (int j=0;j<n;j++)
		{
		cin >> A[i][j] ;
		}
	}

int B[n][MAX] ;

for ( int x=0 ; x<n;x++ )
{
for ( int y=0 ; y<m;y++ )
{
B[x][y] = A[y][x] ;
}
}

compute_matrixtranspose_matrix_product ( B , m , n , A ) ;

}

