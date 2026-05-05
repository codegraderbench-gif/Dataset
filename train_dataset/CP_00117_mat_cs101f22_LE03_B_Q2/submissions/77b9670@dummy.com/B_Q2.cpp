#include<iostream>
using namespace std;
 int main(){
 	
 	int row;int col;
 	cin>>row>>col;
 	
 	int **a= new int*[row];
 	for(int i=0; i<row; i++){
 	a[i]=new int [col];
 	}
 	
 	for(int i=0; i<row; i++){
 	for(int j=0; j<col; j++){
 	cin>>a[i][j];
 	}
 	}
 	for(int i=0; i<col; i++){
 	for(int j=0; j<row; j++){
 	cout<<a[j][i];
 	}

 	}
 	return 0;
 	}
 	
