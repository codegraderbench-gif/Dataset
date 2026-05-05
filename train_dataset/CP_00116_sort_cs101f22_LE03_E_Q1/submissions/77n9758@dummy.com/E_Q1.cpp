
#include<iostream>
#define MAX 100;
using namespace std;
int string_comparison(char string [MAX][MAX],int n){
for(int i=0;i<n-1;i++){
	for(int j=0;j<12j++){
		if(string[i][j]<string[i+1][j]) return 1;
		else if(string[i][j]>string[i+1][j]) return -1;
		else return 0;}
}
}
int length(char string[MAX])
	int l=0;
	while(string[l]!=0) l++;
	return l;}

void swap(char* s1,char* s2){
	char temp=*s1;
	*s1=*s2;
	*s2=temp;}
	void string_reverse(char string[MAX][MAX],int n){
		for(int i=0;i<n;i++){
			int l=string[i];
				int start=0;
				int end=l-1;
				while(start<=end){
					swap(string[i][start],string[i][end];
							start++;
							end--;}
		for(int k=0;k<l;k++){	cout<<string[i][k];}				
							}}
int main(){
	int n;
	cin>>n;
	char string[MAX][MAX];
	for (int i=0;i<n;i++){
		cin>>string[i];}
      string_comparison(string,n);
       string_reverse(string ,n);
       return 0;
       }

