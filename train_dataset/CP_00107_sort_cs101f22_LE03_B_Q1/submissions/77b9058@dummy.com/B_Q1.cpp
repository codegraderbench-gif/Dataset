#include<iostream>
using namespace std;
#define max 100
char ng_compare (char* first, char* second){
int i = 0;
while (true){
if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] == 0) return +1;
if (second[i] == 0) return -1;
if (first[i] < second[i]) return +1;
if (first[i] > second[i]) return -1;
i++;
}
return 0;
}
void myswap(char* a, char* b)
{       
char temp[max];
int i;
for(i=0;a[i]!='\0';i++){
	temp[i]=a[i];

}
temp[i]=a[i];

for(i=0;b[i]!='\0';i++){
	a[i]=b[i];
}
a[i]=b[i];

for(i=0;temp[i]!='\0';i++){
	b[i]=temp[i];
}
b[i]=temp[i];





}


void insertion_sort (char*A,int n){
    int i, j;
    for (i=1;i < n;i++){ 
        j = i;
        int l=ng_compare(*A[j],*A[j-1]);
        while (j > 0 && l==-1){}
	 
          myswap(A[j],A[j-1]);
            j = j - 1;
        }
    }

int main()
{
int n;
cin>>n;
char a[n][max];
for(int i=0;i<n;i++)
cin>>a[i];
insertion_sort(a,n);
for(int i=n;i>0;i--)
cout<<a[i];








}