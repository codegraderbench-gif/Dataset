#include<iostream>
#define max 20
using namespace std;
int stringcmpr=0,stringswp=0;

int string_compare(char a[][max],int n1,int n2){
int count=0;stringcmpr++;
while(true){
if(a[n1][count]==0&&a[n2][count]==0)return 0;
else if(a[n1][count]==0)return 1;
else if(a[n2][count]==0)return -1;
else if(a[n1][count]<a[n2][count])return 1;
else if(a[n1][count]>a[n2][count])return -1;
count++;}}

void string_swap(char a[][max], int n1, int n2){stringswp++;
for(int i=0;i<max;i++){swap(a[n1][i],a[n2][i]);}
}

void string_sort(char a[][max],int n){
for(int i=1;i<n;i++){int j=i;
	while(j>=1){
			if(string_compare(a,j-1,j)-1) string_swap(a,j,j-1);
			else break;
			j--;}
			}
}


int main(){int n;cin>>n;char a[n][max];
for(int i=0;i<n;i++){cin>>a[i];}
string_sort(a,n);
for(int i=0;i<n;i++){cout<<a[n-1-i]<<endl;}cout<<stringcmpr<<endl<<stringswp;
return 0;
}
