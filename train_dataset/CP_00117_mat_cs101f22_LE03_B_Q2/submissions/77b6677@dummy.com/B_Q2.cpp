#include<iostream>
#define max 100
using namespace std;

void compute_matrixtranspose_matrix_product (int a[max][max],int m,int n,int ata[max][max]){
int at[max][max];

for(int x=0;x<m;x++){
	for(int y=0;y<n;y++){
		at[y][x]=a[x][y];

}
}

/*for(int i=0;i<n;i++){
for(int j=0;j<m;j++){
cout<<at[i][j]<<" ";}
cout<<endl;}
*/

int i,j,k;
for(i=0;i<n;i++) {
for(j=0;j<n;j++){
			ata[i][j] = 0;
	for(k=0;k<m;k++){
			ata[i][j] =ata[i][j]+ at[i][k]*a[k][j];
			} // 
} 


}
}

int main(){

int m,n;
cin>>m>>n;

int a[max][max];

for(int i=0;i<m;i++){
for(int j=0;j<n;j++){
cin>>a[i][j];}}



int ata[max][max];



compute_matrixtranspose_matrix_product(a, m, n,ata);

for(int i=0;i<n;i++){
for(int j=0;j<n;j++){
cout<<ata[i][j]<<" ";
}
cout<<endl;
}
return 0;

}

