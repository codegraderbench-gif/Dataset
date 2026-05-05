#include <iostream>
using namespace std;
const int MAX=11;
int string_compare(char A[][MAX],int a, int b){
int sum;

int m=11;
for (int i=0;i<m;i++){
sum = A[a][i] - A[b][i];
if(sum<0){
return 1;}
else if(sum>0){
return -1;}
}
}

void swap(char A[][MAX],int l, int m){
int y=11;
char temp[1][11];
for(int i=0;i<y;i++){
temp[0][i] = A[l][i];}
for(int i=0;i<y;i++){
A[l][i]=A[m][i];}
for(int i=0;i<y;i++){
A[m][i]=temp[0][i];}
}

void string_sort(char A[][MAX],int q,int comc,int swapc){
for(int i=0;i<q-1;i++){
	for(int j=0;j<q-i-1;j++){
	comc++;
	if(string_compare(A,j,j+1)==1){
		swap(A,j,j+1);
swapc++;
}
	}
}
}
int main(){
int m;
cin>>m;
int swapc=0;
int comc=0;
char A[m][MAX];
for(int i=0;i<m;i++){
	for(int j=0;j<MAX;j++){
	cin>>A[i][j];}
}
string_sort(A,m,comc,swapc);
for(int i=0;i<m;i++){
	for(int j=0;j<MAX;j++){
	cout<<A[i][j];}
	cout<<" ";}
cout<<endl;
cout<<swapc;
cout<<comc;
}
