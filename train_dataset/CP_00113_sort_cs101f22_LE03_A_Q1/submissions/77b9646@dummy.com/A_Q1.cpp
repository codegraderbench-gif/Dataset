#include<simplecpp>
#define MAX 12

int string_compare (char *first, char *second){
int i = 0;
while (true){
if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] == 0) return -1;
if (second[i] == 0) return 1;
if (first[i] < second[i]) return -1;
if (first[i] > second[i]) return 1;
i++;
}
return 0;
}

/*void merge(char A[][MAX], char B1[][MAX], char B2[][MAX], int n1, int n2){
	int CB1, CB2, CA,s;
	CB1=CB2=CA=0;
	while(CB1<n1 && CB2<n2){
		s=string_compare(B1[CB1],B2[CB2]);
		if (s==-1) A[CA++]=B1[CB1++];
		else if (s==1) A[CA++]=B2[CB2++];
		else {A[CA++]=B1[CB1++]; A[CA++]=B2[CB2++];}
	}
	while(CB1 < n1) A[CA++] = B1[CB1++];
	while(CB2 < n2) A[CA++] = B2[CB2++];
}

void string_sort(char A[][MAX],int n){
	if(n>1){
		char B1[n/2][MAX],B2[n-n/2][MAX];
		for(int i=0;i<n/2;i++){B1[i]=A[i];}
		for(int i=n/2;i<n;i++){B2[i-n/2]=A[i];}
		string_sort(B1,n/2);
		string_sort(B2,n-n/2);
		merge(A,B1,B2,n/2,n-n/2);	
	}
}*/

void string_sort(char A[][MAX],int n){
	int s;
	for(int j=0;j<n-1;j++){
	for(int i=0;i<n-1;i++){
		s=string_compare(A[i],A[i+1]);
		if(s==1) swap(A[i],A[i+1]);
	}}
}

main_program{
	int n;
	cin>>n;
	char A[n][MAX];
	for(int i=0;i<n;i++){
		cin>>A[i];
	}
	string_sort(A,n);
	for(int i=0;i<n;i++){
		cout<<A[i]<<endl;
	}
}