#include<iostream>
using namespace std;
#define MAX 9
void compute_matrixtranspose_matrix_product(int A[][MAX],int m,int n,int ATA[][MAX]){
	//first we will find transpose
	int AT[n][MAX];
	for(int i=0;i<m;i++){
		for(int j=0;j<n;j++){
			AT[j][i]=A[i][j];
			}
		}
	for(int i=0;i<n;i++){
		for(int j=0;j<n;j++){
			ATA[i][j]=0;
			for(int k=0;k<m;k++){
				int x=AT[i][k]*A[k][j];
				ATA[i][j]=ATA[i][j]+x;
				}
			}
		}
	}
void input(int A[][MAX],int m,int n){
	for(int i=0;i<m;i++){
		for(int j=0;j<n;j++){
			cin>>A[i][j];
			}
		}
	}
void output(int A[][MAX],int m,int n){
	for(int i=0;i<m;i++){
                for(int j=0;j<n;j++){
                        cout<<A[i][j]<<' ';
                        }
		cout<<endl;
                }
	}
int main(){
int m,n;
cin>>m;cin>>n;
int A[m][MAX],ATA[n][MAX];
input(A,m,n);
compute_matrixtranspose_matrix_product(A,m,n,ATA);
output(ATA,n,n);
}
