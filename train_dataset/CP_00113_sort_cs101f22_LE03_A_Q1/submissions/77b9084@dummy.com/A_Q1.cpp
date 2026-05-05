#include<iostream>
using namespace std;

int string_compare(char *a, char* b){
int i=0;
while(a[i]==b[i] && a[i]!='\0' && b[i]!='\0') i++; 
	if (a[i]=='\0') return 0;
	else if (a[i]>b[i]) return -1;
	else if(a[i]<b[i]) return 1;
}

void merge(char A[][12],char B[][12],char C[][12], int n){
	int x=0,y=0,z=0; 
	while (x<n/2 && y< n-n/2){
		if(string_compare(B[x],C[y])==1) {  for(int i=0;i<12;i++)  A[z][i]=B[x][i];  
x++;z++;}
		else if (string_compare(B[x],C[y])==-1) {for(int i=0;i<12;i++)  A[z][i]=C[y][i]; y++; z++; }
		else {for(int i=0;i<12;i++)  A[z][i]=B[x][i]; 
			  x++; z++;
			 for(int i=0;i<12;i++)  A[z][i]=C[y][i]; 
			  y++; z++;}
	} 
	while(x<n/2) {for(int i=0;i<12;i++)  A[z][i]=B[x][i];  
x++;z++;}
	while(y< n-n/2){for(int i=0;i<12;i++)  A[z][i]=C[y][i]; y++; z++;}
	
}
void string_sort(char A[][12],int n){
	if (n>1) { char B[n/2][12]; char C[n-n/2][12];
	for(int i=0;i<n;i++) 
			  if (i<n/2) {for(int j=0;j<12;j++) B[i][j]=A[i][j]; }
			  else { for(int j=0;j<12;j++) C[i-n/2][j]=A[i][j]; }
			string_sort(B,n/2);
			string_sort(C,n-n/2);
			merge(A,B,C,n);
		   }
	
}
	

int main(){
	int n;
	cin>>n;
	char A[n][12];
	for (int i=0;i<n;i++) cin>>A[i];
	string_sort(A,n);
	for (int i=0 ;i<n;i++) cout << A[i]<<'\n';
	
	
	
	
}