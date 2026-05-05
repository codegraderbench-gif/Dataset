#include<iostream>
using namespace std;
#define MAX 100
int u=0,v=0;
int string_compare (char *first, char * second){
int i = 0;
u++;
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
void string_copy (char *dest, char* source) {
	int i;
	for(i=0;source[i]!=0;i++){
		dest[i] = source[i];
	}
	dest[i] = source[i];
	}
void string_swap(char *first,char *second){
char temp[MAX];
string_copy(temp,first);
string_copy(first,second);
string_copy(second,temp);}
void string_sort(char A[][MAX],int n){
int i,j;
for (i=1;i<n;i++){
        j = i;
       
        while (j > 0 && string_compare(A[j-1],A[j])==1) { 
	 v++;
           string_swap(A[j],A[j-1]);
            j = j - 1;
        }
   }
}

int main(){
int n;
cin>>n;
char A[MAX][MAX];
for(int i=0;i<n;i++){
cin>>A[i];}
string_sort(A,n);

for(int j=n-1;j>=0;j--){
cout<<A[j]<<endl;}
cout<<u<<endl<<v;}
