#include<iostream>
using namespace std;
#define max 11
int e=0, z=0;
int string_compare(char arr[][max],int i,int j){
	e++;
	int k=0;
	while(true){
		if(arr[i][k]==0 && arr[j][k]==0) return 0;
		if(arr[i][k]==0) return -1;
		if(arr[j][k]==0) return 1;
		if(arr[i][k]<arr[j][k]) return -1;
		if(arr[i][k]>arr[j][k]) return 1;
		k++;}
		return 0;
	}
void reverse(char arr[][max],int i,int j){
	char temp[max];
	int p;
	for( p=0;arr[j][p]!='\0';p++){
		temp[p]= arr[j][p];}
	temp[p]='\0';
	int m;
	for( m =0;arr[i][m]!='\0';m++){
		arr[j][m]=arr[i][m];}
	arr[j][m]='\0';
	int b;
	for( b=0;temp[b]!='\0';b++){
		arr[i][b]= temp[b];}
	arr[i][b]='\0';}
void string_sort(char arr[][max],int n){
	int i,j;
	for(i=1;i<n;i++){
		j=i;
		
		while(j>0 && string_compare(arr,j,j-1)==1){
			z++;
			reverse( arr,j-1,j);
			j=j-1;
		}
	}
}

int main(){
int n;
cin>>n;
char arr[n][max];
for(int u=0;u<n;u++){
	cin>>arr[u];}
string_sort(arr,n);
for(int k=0;k<n;k++){
	for(int j=0;arr[k][j]!='\0';j++){
		
		cout<<arr[k][j];}
	cout<<"\n";}
cout<<e-2<<"\n"<<z-2;
	}
