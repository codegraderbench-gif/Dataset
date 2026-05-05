#include<iostream>
using namespace std;
char** input_string(int n){
char** A=new char* [n];
for(int i=0;i<n;i++){
A[i]=new char[11];
	cin>>A[i];
}
return A;
}
int compare_strr(char *A,char *B){
	for(int i=0;i<n;i++){
		if(A[i]<B[i]){return 1;}
		else if(A[i]>B[i]){return -1;}
		else{return 0;}
	}
}
char * print_strr(char *A){
	
}


int main(){	
int n;
cin>>n;
char **strr=input_string(n);
}