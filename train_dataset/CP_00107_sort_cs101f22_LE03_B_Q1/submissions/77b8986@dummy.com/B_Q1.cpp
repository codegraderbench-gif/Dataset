#include<simplecpp>
int string_compare(char A,char B){
	if(A>B){return -1;}
	if(B>A){return 1;}
	else{return 0;}
}

main_program{
 int n,i,j;
 cin>>n;
 char A[n][11];
 for(i=0;i<n;i++){
	for(j=0;j<11;j++){
		cin>>A[i][j];
	}
 }
}
