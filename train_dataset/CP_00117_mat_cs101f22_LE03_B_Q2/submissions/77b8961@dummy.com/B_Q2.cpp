#include<simplecpp>
#define maxsize 100
void inparr(int a[][maxsize],int n1,int n2){
	for(int i=0;i<n1;i++){
		for(int j=0;j<n2;j++){
			cout<<"enter row"<<i+1<<"column"<<j+1<<" ";
		cin>>a[i][j];
		}
		}cout<<endl;
}
void outarr(int a[][maxsize],int n1,int n2){
	for(int i=0;i<n1;i++){
		for(int j=0;j<n2;j++){
			cout<<a[i][j]<<" ";
			
		}cout<<endl;
		
	}
}
void compute_matrixtranspose_matrix_product(int a[][maxsize],int b[][maxsize],int n1,int n2){
	int c[n1][maxsize];
	for(int i=0;i<n1;i++){
		for(int j=0;j<n1;j++){
			c[i][j];
			for(int k=0;k<n2;k++){
				c[i][j]+=b[j][k]*a[k][i];
			
			}
			outarr(c,n1,n1);
			
		}
	}
}
main_program{
	int n1,n2;
	cin>>n1>>n2;
	int a[n1][maxsize],b[n2][maxsize];
	inparr(a,n1,n2);
	outarr(a,n1,n2);
	cout<<endl;
	for(int i=0;i<n1;i++){
		for(int j=0;j<n2;j++){
			b[j][i]=a[i][j];
		}
		
	}
	outarr(a,n2,n1);
	compute_matrixtranspose_matrix_product(a,b,n1,n2);

}
			
			
		