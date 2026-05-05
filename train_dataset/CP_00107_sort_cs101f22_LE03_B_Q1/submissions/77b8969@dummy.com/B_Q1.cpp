#include<iostream>
using namespace std;
#define MAX 12
int string_compare (char *first, char * second){
int i = 0;
while (true){
if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] == 0) return 1;
if (second[i] == 0) return -1;
if (first[i] < second[i]) return 1;
if (first[i] > second[i]) return -1;
i++;
}
return 0;
}
void string_sort(char A[][MAX],int n,int &k,int &b){k=0;int j;b=0;
	for(int i=1;i<n;i++){
		j=i;
		while(j>0){if(string_compare(A[j-1],A[j])==-1){
			swap(A[j-1],A[j]);j--;k++;}
			else{b++;break;}
		}
		}
	b+=k;
}
int main(){
	int n,k,b;
	cin>>n;
	char A[n][MAX];
	for(int i=0;i<n;i++){
		cin>>A[i];
	}
	string_sort(A,n,k,b);
	for(int j=n-1;j>=0;j--){
		cout<<A[j]<<endl;
	}cout<<b<<endl;
	cout<<k;

}
