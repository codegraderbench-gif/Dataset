#include<iostream>
using namespace std;
int k=0;
int m=0;
void string_copy (char *dest, const char* source) {
	int i;
	for(i=0;source[i]!= 0;i++){
		dest[i] = source[i];
	}
	dest[i] = source[i];
	}
int string_compare (char *first, char * second){
int i = 0;k++;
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
void string_sort(char A[][12],int n){
for(int i=0;i<n;i++){for(int j=i;j>0;j--){
if(string_compare(A[j],A[j-1])==-1){char b[12];string_copy(b,A[j]);
string_copy(A[j],A[j-1]);string_copy(A[j-1],b);m++;}
else break;}}
}
int main(){
int n;
cin>>n;
char A[15][12];
for(int i=0;i<n;i++){cin>>A[i];}
string_sort(A,n);
for(int i=n-1;i>=0;i--){cout<<A[i]<<endl;}
cout<<k<<endl;
cout<<m;}
