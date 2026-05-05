#include<iostream>
using namespace std;


int string_compare(char* first,char* second){
int i=0;
while (1){
	if(first[i]==0 && second[i]==0)return 0;
	if(first[i]==0) return 1;
	if(second[i]==0) return -1;
	if(first[i]<second[i])return 1;
	if(first[i]>second[i])return -1;
	i++;
	}
return 0;
}
void merge (char *A, char* b1,char* b2,int n1,int n2){
int cb1,cb2,ca;
cb1=cb2=ca=0;
while(cb1<n1 && cb2<n2){
	int x=string_compare(&b1[cb1],&b2[cb2]);
	if(x==1)A[ca++]=b1[cb1++];
	else if(x==-1)A[ca++]=b2[cb2++];
	else{A[ca++]=b1[cb1++];A[ca++]=b2[cb2++];}
}
while(cb1<n1)A[ca++]=b1[cb1++];
while(cb2<n2)A[ca++]=b2[cb2++];
}

void string_sort(char astr[][11],int n){
	if(n>1){
		char  b1[n/2], b2[n-n/2];
		for (int i=0;i<n/2;i++){b1[i][11]=astr[i][11];}
		for (int i=n/2;i<n;i++){b2[i-n/2][11]=astr[i][11];}
		string_sort(b1,n/2);string_sort(b2,n-n/2);
		merge(astr[n][11],b1,b2,n/2,n-n/2);
	}
}


int main(){
int n;
cin>>n;
char astr[n][11];
for (int j=0;j<=n;j++){
	cin.getline(astr[j],11);
}
for (int k=0;k<=n;k++){
	cout<<astr[k]<<endl;
}
for (int j=0;j<n;j++){
	cout<<j <<astr[j]<<" "<<j+1<<astr[j+1]<<" ";
	int x=string_compare(astr[j],astr[j+1]);
	cout<<x<<endl;
}
string_sort(astr,n);
for (int k=0;k<=n;k++){
	cout<<astr[k];
}
}
