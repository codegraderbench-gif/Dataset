#include<iostream>
using namespace std;
#define MAX 100
void compute_matrixtranspose_matrix_product(int A[][MAX], int n, int m, int ATA[][MAX])
{
	for(int i1=0; i1<m; i1++)
	{
		for( int i2=0; i2<m; i2++)
		{
			ATA[i1][i2]=0;
			for( int i3=0; i3<m; i3++)
			{
				ATA[i1][i2]=ATA[i1][i2]+(A[i3][i1]*A[i2][i3]); //cout<<"inside for loop"<<endl;
			}
		}
	}
}
int main()
{
	int n1,n2;
	cin>>n1>>n2;
	int A[MAX][MAX], ATA[MAX][MAX];
	for(int j1=0; j1<n1; j1++)
	{
		for(int j2=0; j2<n2; j2++)
		{
			cin>>A[j1][j2];
		}
	}
	compute_matrixtranspose_matrix_product( A, n1, n2, ATA);
	for(int j3=0; j3<n2; j3++)
	{
		for(int j4=0; j4<n2; j4++)
		{
			cout<<ATA[j3][j4]<<" ";
		}
		cout<<endl;
	}
}
