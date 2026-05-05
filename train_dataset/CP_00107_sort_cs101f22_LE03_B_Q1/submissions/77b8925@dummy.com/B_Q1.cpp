#include<iostream>
using namespace std;
#define MAX 15
void string_compare (char *first, char * second){
int i = 0;int n;cin>>n;int *& x[n];
while (true){
if (first[i] == 0 && second[i] == 0)  x[i]=0;
if (first[i] == 0) x[i]=1;
if (second[i] == 0) x[i]=1;
if (first[i] < second[i]) x[i]=-1;
if (first[i] > second[i]) x[i]=1;
i++;
}
}
void string_sort(char **S,int n){
for(int i=0;i<n;i++){for(int j=0;j<n;j++){
if (j>=i){
string_compare(S[i],S[j]);		
}}
					}	
for (int i=0;i<n;i++){int j=i;while (j>0 && x[i]==1){
char *temp=S[j-1];S[j-1]=S[j];S[j]=temp;j=j-1;		
}}	
	
}
int main(){
int n;cin>>n;
char **S=new char* [n];
for(int i=0;i<n;i++){
S[i]=new char[MAX]; 					
cin.getline(S[i],MAX);	
}
string_sort(S,n);
for(int i=0;i<n;i++){cout<<S[i]<<endl;}
}					 
					 
					 

