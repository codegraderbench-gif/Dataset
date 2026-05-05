#include<simplecpp>
#define MAX 100

void compute_matrixtranspose_matrix_product(int A[][MAX], int m, int n, int ATA[][MAX]){
	for(int i=0; i<n; i++){
                for(int j=0; j<n; j++){ 
                        ATA[i][j]=0;
			for(int k=0; k<m; k++){
				ATA[i][j]+=A[k][i]*A[k][j];
			}
                }
        }
}

main_program{
	int m, n, A[MAX][MAX], ATA[MAX][MAX];
	cin>>m>>n;
	for(int i=0; i<m; i++){
                for(int j=0; j<n; j++){ 
                        cin>>A[i][j];
                }
        }
	compute_matrixtranspose_matrix_product(A, m, n, ATA);
	for(int i=0; i<n; i++){
                for(int j=0; j<n; j++){ 
                        cout<<ATA[i][j];
			if(j<n-1)cout<<" ";
                }
		cout<<endl;
        }
}
