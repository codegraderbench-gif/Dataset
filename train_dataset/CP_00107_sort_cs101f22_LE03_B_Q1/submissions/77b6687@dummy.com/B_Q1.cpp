#include<iostream>
using namespace std;

int string_compare(char *a,char *b){
int i=0;
while(true){
	if(a[i]==0 && b[i]==0) return 0;
	if(a[i]==0) return -1;
	if(b[i]==0) return +1;
	if(a[i]<b[i]) return -1;
	if(a[i]>b[i]) return +1;
	i++;
	}
	return 0;
}
void string_sort(char a[][11],int n){
int i,j;
	for(i=1;i<n;i++){
         j=i;
	while(j>0 && string_compare(a[j-1],a[j])==+1){
	for(int k=0;k<11;k++){
        swap (a[j-1][k],a[j][k]);
	j=j-1;
	}
      }
   }
}
int main(){
int n;
int count=0;
cin>>n;
char arr[n][11];
while(cin.getline(arr[count++],12));
string_sort(arr,n);
for(int i=0;i<n;i++){
	cout<<arr[i]<<endl;
	}


}
