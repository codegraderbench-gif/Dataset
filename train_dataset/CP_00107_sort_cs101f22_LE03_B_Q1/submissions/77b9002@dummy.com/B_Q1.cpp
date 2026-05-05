#include<iostream>
using namespace std;
#define Max 20
int string_compare (char *first, char *second){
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
void swap(char*&A,char*&B){
	char*temp;
	temp=A;
	A=B;
	B=temp;}
void string_sort(char A[][Max],int n){
       int c=0,l, s=0,i,j;
	for(i=0;i<n;i++){
		for(j=(i-1);j>=0;j--){l=string_compare(A[i],A[j]);c++;
				if(l==-1){swap(A[i],A[j]);s++;}
				if(l==1){break;}
				else if(l==0){break;}
				  }}
	for(i=(n-1);i>=0;i++){cout<<A[i]<<"\n";}
	cout<<"number of string_compare operatons ="<<c;
	cout<<"number of string swaps ="<< s;}
int main(){
int n,i;
cin>>n;
char A[n][Max];
for(i=0;i<n;i++){cin>>A[i];}
string_sort(A,n);
}
