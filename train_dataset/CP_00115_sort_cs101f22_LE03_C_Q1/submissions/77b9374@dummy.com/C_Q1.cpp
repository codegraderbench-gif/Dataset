#include<iostream>
#include<cstring>
using namespace std;

int string_compare(char *first,char* second){
int i=0;

while(true){
if(first[i]==0 && second[i]==0) return 0;
if(first[i]==0) return -1;
if(second[i] == 0) return 1;
if (first[i] < second[i]) return -1;
if (first[i] > second[i]) return 1;
i++;
}compared++;

return 0;}



void string_reverse(char* a, int n){
int i,j;
int swapped;
for (int i=0;i<n-1;i++)
	{for(j=0;j<n-1-i;j++)
{ if (a[j]<a[j+1]){
  swapped=0;
  swap(&a[i],&a[n-1-i]);
swapped++;
}}
cout<<a;
cout<<swapped<<"times swapped"<<endl;
}

}


int main(){
int n;
int compared;
cin>>n;
	char A[n][12];
	int count=0;
	while(cin.getline(A[count++],12));
	cout<<"strings taken"<<endl;
for(int i=0;i<count;i++) cout<<i<<A[i]<<endl;
for(int k=0;k<n;k++)
{
	for(int l=0;l<n; l++)
 	{
	 compared=0;
 	string_compare(A[k],A[l]);
	compared++;
	}
}
cout<<compared<<"times compared"<<endl;

for(int i=0;i<n;i++)
	{	
	string_reverse(A[i],strlen(A[i]));
	
	}
	
}


