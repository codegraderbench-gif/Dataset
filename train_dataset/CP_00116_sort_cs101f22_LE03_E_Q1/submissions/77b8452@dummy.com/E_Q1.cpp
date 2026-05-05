#include<iostream>
using namespace std;
int string_compare(char *A,char *B){
	int i=0;
	while(true){
		if(A[i]==0 && B[i]==0){cout<<i+1;return 0;}
		if(A[i]==0){cout<<i+1;return -1;}
		if(B[i]==0){cout<<i+1;return +1;}
		if(A[i]>B[i]){cout<<i+1;return -1;}
		if(A[i]<B[i]){cout<<i+1;return +1;}
		i++;
	}
	cout<<i+1;return 0;
}
void swap(char &a,char&b){char temp=a;a=b;b=temp;return;}
void string_sort(char A[][12],int n){
	int sw=0;
		for(int k=0;k<n;k++){
			if(string_compare(A[k][12],A[k+1][12])==-1){
				sw=sw+1;swap(A[k][12],A[k+1][12]);
			}
		}
	char B[n][12];
	for(int m=0;m<n;m++){B[n-1-m][12]=A[m][12];}
	for(int h=0;h<n;h++){cout<<B[h][12]<<endl;}
	cout<<n<<endl<<sw;return;}
int main(){
	int n,m;cin>>n;char A[n][12];int i,j;
for(i=0;i<n;i++){
		for(j=0;j<m;j++){
			cin>>A[i][j]; 
	string_sort(A[n][12],n);
}
	
}
}