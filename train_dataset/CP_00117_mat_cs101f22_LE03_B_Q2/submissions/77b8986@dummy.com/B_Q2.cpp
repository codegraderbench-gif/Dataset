#include<simplecpp>
void compute_matrixtranspose_matrix_product(int A[][MAX],int m,int n,int ATA[][MAX]);
{
	//i am not being able to compute this as i dont know the formula of finding A transpose
	int AT[][];
	for(i=0;i<m;i++){
		for(j=0;j<n;j++){
			AT[j][i]=A[i][j];}
	}
	
	for(i=0;i<m;i++){
		for(j=0;j<n;j++){
			ATA[i][j]=AT[j][i]*A[i][j];}
	}
	for(i=0;i<m;i++){
		for(j=0;j<n;j++){
			cout>>ATA[i][j];}
		cout>>endl;
	}
}
main_program{
	int n,m,i,j;
	cin>>m;
	cin>>n;
	int A[m][n];
	for(i=0;i<m;i++){
		for(j=0;j<n;j++){
			cin>>A[i][j];
		}
	}
	for(i=0;i<m;i++){
		for(j=0;j<n;j++){
			cout<<A[i][j];
		}
		cout<<endl;
	}
	int ATA[n][m];
	compute_matrixtranspose_matrix_product(A[][n],m,n,ATA[][m]);
}