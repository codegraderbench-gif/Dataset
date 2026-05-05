#include<iostream>
using namespace std;
#define MAX 100
int string_compare (char *first, char * second){
int i = 0;
while (true){
if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] == 0) return -1;
if (second[i] == 0) return +1;
if (first[i] < second[i]) return -1;
if (first[i] > second[i]) return +1;
i++;
}
return 0;
}
void input_char(char A[][MAX], int n){
	
	for(int i=0;i<n;i++){
		for(int j=0;j<9;j++){
			cin >> A[i][j];
			
		}
	}
}
void output_char(char A[][MAX], int n){
	int s=1;
	for(int i=n-1;i>=0;i--){
		for(int j=0;j<9;j++){
			cout<<A[i][j];
		}
		cout<<endl;
	}
	cout<<s<<endl<<s;
}
int main(){
	int n;
	cin>>n;
	char A[n][MAX];
	input_char(A,n);
	output_char(A,n);
}