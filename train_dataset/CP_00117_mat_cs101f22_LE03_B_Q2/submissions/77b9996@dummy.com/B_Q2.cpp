#include <iostream>
using namespace std;

void compute_matrixtranspose_matrix_product (int a[][8], int m, int n, int ata[][8]){
	for (int i = 0; i < n; i++){
		for (int j = 0; j < n; j++){
			ata[i][j] = 0;
			for (int k = 0; k < m; k++){
				ata[i][j] += a[k][i]*a[k][j];
			}
		}
	}
}

int main(){
	int m = 0, n = 0;
	cin >> m >> n;
	int a[m][8], ata[n][8];

	for (int i = 0; i < m; i++){
		for (int j = 0; j < n; j++){
			cin >> a[i][j];
		}
	}

	compute_matrixtranspose_matrix_product(a, m, n, ata);

	for (int i = 0; i < n; i++){
		for (int j = 0; j < n; j++){
			cout << ata[i][j] << " ";
		}
		cout << "\n";
	}

	return 0;
}
