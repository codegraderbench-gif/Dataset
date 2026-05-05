#include<iostream>
using namespace std;


void string_compare(char A[],char B[]){
	if(ascii(A[0])<ascii(B[0])){cout<<-1;}
	if(ascii(A[0])>ascii(B[0])){cout<<1;}
}
void string_sort(char A[n]){
	for(int i=0;i<n;i++){
		for(int j=i;j<n;j++){
			if (ascii(A[i])<ascii(A[j]))
				char temp =A[i];
				A[i]=A[j];
				A[j]=temp;
			
			}}
}
int main(){
	int n;
	cin>>n;
	char A[n][12];
	for(int i=0;i<n;i++){for(int j=0;j<12;j++){
		cin>>A[i][j];
		}}
	


		
		
		
		}

