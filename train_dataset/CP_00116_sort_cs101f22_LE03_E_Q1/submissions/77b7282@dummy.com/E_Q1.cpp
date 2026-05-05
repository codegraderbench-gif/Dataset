#include <iostream>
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
int argmax (char A[][MAX], int L){
	int i;
	int j=0;
	for(i=1;i<L;i++){
	    	int m = string_compare(&A[j],&A[i])
	    	if (m == -1) ;
	    	if(m==1) j=i;
	    	else ;
	}
	return j;
}
void string_sort(char A[][MAX]){

	for(int i=n; i>1;i--){
		int maxindex = argmax(s,i);
		myswap(&A[maxindex],&A[i-1]);
	}
}
int main(){
	int n;
	cin>>n;
	char A[n][MAX];
int count=0;
while (cin.getline(A[count++], 11)); // terminated by ctrl-Z
	string_sort(A);
	for(int i=0;i<n;i++){
		int m;
		for(int j=0;j<12;j++){
			if(A[i][j]='\0') m=j;
		}
		for(m-1;m<=0;m--){
	 	cout<<A[i][m];
		}
		cout<<"\n";
}
}