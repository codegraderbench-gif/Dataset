#include<iostream>
using namespace std;
int string_compare(char*a,char*b,int&d){
	d+=1;
	int i=0;
	while(true){
	if(a[i]==0&&b[i]==0) return 0;
	if(a[i]==0) return 1;
	if(b[i]==0) return -1;
	if(a[i]<b[i]) return 1;
	else return -1;
	i++;}
}
void swap(char*&a,char*b){
 char *temp=a;
 a=b;
 b=temp;
}
int string_sort(char a[][12],int n,int &d){
	int c=0;
	for(int i=1;i<n;i++){
	 int j=i;
	 while(j>0 && string_compare(a[j-1],a[j],d)==-1){
	 swap(a[j],a[j-1]);c+=1;
	 j--;
	 }
	}
	return c;
}
void display(char a[][12],int n){
	for(int i=n-1;i>=0;i--) cout<<a[i]<<endl;
}
int main(){
	int n;int d=0;
	cin>>n;
	char a[n][12];
	for(int i=0;i<n;i++) cin>>a[i];
	int x=string_sort(a,n,d);
	display(a,n);
	cout<<d<<endl<<x;
}
