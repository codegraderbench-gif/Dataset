#include<iostream>
using namespace std;
int stringCompare(char *first,char *second){
int i=0;
while (true){

if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] == 0) return +1;
if (second[i] == 0) return -1;
if (first[i] < second[i]) return +1;
if (first[i] > second[i]) return -1;
i++;
c++;
}
return 0;


}

void insertionSort(int *A,int n){
int i,j;
for(i=0;i<n;i++){
	j=i
	while(j>0 && A[j-1]>A[j]){
		swap(&A[j],&A[j-1]);
		j=j-1;
		}
	}

}
int string_length (char *x)
{
	int L = 0;
	while (x[L] != ‘\0’) L++;
return L;
}
void stringReverse(char *s,char *rev_s){

	int n=string_length(s);
	for(int i=0;i<n;i++){
	rev_s[n-i-1]=s[i];
	rev_s[n]=0;

}
}
int main(){
int n;
cin>>n;
char x[n];
for (int i=0;i<n;i++)
{
cin>>x[i];
}

return 0;
}
