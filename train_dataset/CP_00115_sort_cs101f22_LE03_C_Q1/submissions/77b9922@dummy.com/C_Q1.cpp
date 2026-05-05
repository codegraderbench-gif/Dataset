#include<iostream>
using namespace std;

int string_compare(char A[][100],int n1,int n2){
	for(int i=0;A[n1][i]!=0&&A[n2][i]!=0;i++){
		if(A[n1][i]<A[n2][i]){return 1;}
		if(A[n1][i]>A[n2][i]){return -1;}
	}
	return 0;	
}
void swap(char&a,char&b){
char temp;
temp=a;
a=b;
b=temp;
}

void string_sort(char a[][100],int n1){
	for(int i=0;a[n1][i]!=0;i++){
		for(int j=0;a[n1][j]!=0;j++){
			if(a[n1][j]<a[n1][j+1]){swap(a[n1][j],a[n1][j+1]);}	
		}
	}
}
int main(){
int n,n1,n2,n3;
cin>>n;
char A[n][100];
for(int i=0;i<n;i++){
	cin>>A[i];
}
cin>>n1>>n2;
cout<<string_compare(A,n1,n2);
string_sort(A,n3);
for(int i=0;A[n3][i]!=0;i++){
	cout<<A[n3][i];
}
}


