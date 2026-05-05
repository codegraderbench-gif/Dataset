#include<iostream>
using namespace std;
   int	string_compare(char*A,char*B){
   int i=0;
   while(true){
   if(A[i]==0&&B[i]==0) return 0;
   if(A[i]==0) return 1;
   if(B[i]==0)return -1;
   if(A[i]<B[i]) return 1;
   if(A[i]>B[i]) return -1;
   i++;
   }
   return 0;
   }
void swap(char& a,char&b){
    char temp=a; a=b;b=temp;
   }
char minimum(char names[][13],int m){
 	char min[13];
 	min[]=names[0];
 	for(int i=0;i<m;i++) if( string_compare(min,names[i])==-1) min[]=names[i];
 	return min;
 }
 
void string_sort(char names[][13],n){
	for (int i=n;i>=0;i--){
	char min[]=minimum(names,i);
	swap(min,names[i][]);
}
}
int main(){
	int n; cin>>n;
	char names[16][13];
	for(int i=0;i<n;i++)  cin>>names[i];
	string_sort(names,n);
	for(int i=0;i<n;i++) cout<<names[i]<<endl;



return 0;
}

