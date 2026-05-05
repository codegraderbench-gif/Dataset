#include<iostream>
using namespace std;
void string_compare(int arr[][4], int arr2[][4],int n1,int n2){
for(int i=0;i<3;i++){
for(int j=0;j<4;j++){
	if(arr[i][j]>arr2[i][j]) return 1;
	else(arr[i][j]<arr2[i][j]) return -1;
else return 0;
}
}
}

void string_sort(string A){

for(int i=0;i<3;i++){
	for (int j=0;j<4;j++){
	if(A[i][j]>A[i][j+1]) continue;
	else swap(A[i][j],A[i][j+1];
}
}


int main(){
int n1,n2;
cin>>n1>>n2;
string A;
string b;
cin>>A;
cin>>b;
int arr1[3][4];
for(int i=0;i<3;i++){
for(int j=0;j<4;j++){
arr1[i][j]=A[i+j];
}
}
int arr2[3][4];
for(int i=0;i<3;i++){
for(int j=0;j<4;j++){
arr2[i][j]=b[i+j];
}
}

string_sort(A);
cout<<A;
return 0;
}
