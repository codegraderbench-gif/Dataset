#include <iostream>
using namespace std;
#define MAX 100

void compute_matrixtranspose_matrix_product(int a[][MAX], int m, int n, int ata[][MAX])
{int at[n][m];
for (int i=0; i<m; ++i) for (int j=0; j<n; ++j) at[j][i]=a[i][j];
for(int i=0;i<n;i++) {
for(int j=0;j<n;j++){
	ata[i][j] = 0;
	for(int k=0;k<m;k++){
		ata[i][j] += at[i][k]*a[k][j];
	}
}
}
}

int main()
{int m, n; cin>>m>>n;
int a[m][MAX], ata[n][MAX];
for (int i=0; i<m; ++i) for (int j=0; j<n; ++j) cin>>a[i][j];
compute_matrixtranspose_matrix_product(a, m, n, ata);
for (int i=0; i<n; ++i){ for (int j=0; j<n; ++j) cout<<ata[i][j]<<' '; cout<<'\n';}
return 0;
}
