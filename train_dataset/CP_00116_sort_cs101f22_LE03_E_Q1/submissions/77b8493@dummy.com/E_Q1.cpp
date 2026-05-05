#include<iostream>
using namespace std;
void swap(char* &A,char* &B){
	int *temp=*A;
	*A=*B;
	*B=*temp;

}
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
int main(){
	int n,l;
	cin>>l;
	n=l+1;
	char A[n][100];
	for(int i=0;i<n;i++){
		
			cin.getline(A[i],11);
		}

	

	cout<<A[1]<<endl;
	cout<<A[2];
for(int i=0;i<n;i++){
	for(int j=i;j>0;j--){
	cout<<string_compare(A[i],A[j]);
	int k=string_compare(A[i],A[j]);
		if(k==(-1)){
			swap(A[i],A[j])
		}
		}
	}
}


