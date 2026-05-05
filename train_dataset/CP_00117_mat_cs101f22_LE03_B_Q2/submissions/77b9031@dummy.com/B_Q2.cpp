#include<iostream>
#define MAX 8
using namespace std;


void get_matrix(int A[][MAX], int m, int n) //inputs matrix
{
    for(int i=0; i<m; i++)
    {
        for(int j=0; j<n; j++)
        {
            cin>>A[i][j];
        }
    }
}

void transpose(int A[][MAX], int m, int n, int AT[][MAX]) //stores transpose of A in AT
{
    for(int i=0; i<m; i++)
    {
        for(int j=0; j<n; j++)
        {
            AT[j][i] = A[i][j];
        }
    }

}

void display_matrix(int A[][MAX], int m, int n)
{
    for(int i=0; i<m; i++)
    {
        for(int j=0; j<n; j++)
        {
            cout<<A[i][j]<<' ';
        }
        cout<<endl;
    }
}

void compute_matrixtranspose_matrix_product (int A[][MAX], int m, int n, int ATA[][MAX])
{
    int AT[n][MAX];
    transpose(A, m, n, AT);
    for(int i=0; i<n; i++)
    {
        for(int j=0; j<n;j++)
        {
            ATA[i][j] = 0;
            for(int k=0; k<m; k++)
            {
                ATA[i][j] += AT[i][k] * A[k][j];

            }
        }
    }
}


int main()
{
    int m,n;
    cin>>m;
    cin>>n;
    int A[m][MAX];
    get_matrix(A, m, n);

    int result[n][MAX];

    compute_matrixtranspose_matrix_product(A, m, n, result);

    display_matrix(result, n, n);








return 0;
}