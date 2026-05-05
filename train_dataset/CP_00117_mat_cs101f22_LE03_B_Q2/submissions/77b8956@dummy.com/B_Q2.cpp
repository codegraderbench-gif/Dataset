#include <iostream>
#define MAX 8

using namespace std;

void transpose(int A[][MAX], int B[][MAX], int m, int n)
{
for (int i = 0; i < n; i++)
{
for (int j = 0; j < m; j++)
{
B[i][j] = A[j][i];
}
}
}

void compute_matrixtranspose_matrix_product (int A[][MAX], int m, int n, int ATA[][MAX])
{
int C[n][n];
for (int i = 0; i < n; i++)
{
for (int j = 0; j < n; j++)
{
C[i][j] = 0;
for (int k = 0; k < m; k++)
{
C[i][j] += ATA[i][k]*A[k][j];
}
}
}
for (int i = 0; i < n; i++)
{
for (int j = 0; j < n; j++)
{
cout << C[i][j] << " ";
}
cout << endl;
}
}

int main()
{
int m, n;
cin >> m >> n;
int A[m][MAX], B[n][MAX];
for (int i = 0; i < m; i++)
{
for (int j = 0; j < n; j++)
{
cin >> A[i][j];
}
}

transpose(A, B, m, n);

compute_matrixtranspose_matrix_product (A, m, n, B);
}
