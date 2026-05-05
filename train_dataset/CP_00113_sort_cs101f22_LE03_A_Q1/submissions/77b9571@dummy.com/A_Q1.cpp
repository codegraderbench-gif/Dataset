#include<iostream>
using namespace std;
int string_compare(char* f,char* s){
	int i=0;
	while(true){
		if(f[i]==0 && s[i]==0) return 0;
		if(f[i]==0) return 1;
		if(s[i]==0) return -1;
		if(f[i]<s[i]) return 1;
		if(f[i]>s[i]) return -1;
		i++;}
	return 0;}
void swap_str(char* f,char* s){
	char* t;
	while(*t++= *f++);
	while(*f++= *s++);
	while(*s++= *t++);
}
void string_copy(char *d,const char* s){
	int i;
	for(i=0;s[i]!=0;i++){
		d[i]=s[i];}
	d[i]=s[i];
}
void merge(char a[][12],char b1[][12],char b2[][12],int n1,int n2){
	int cb1,cb2,ca; cb1=cb2=ca=0;
	while(cb1<n1 && cb2<n2){
		int k=string_compare(b1[cb1],b2[cb2]);
	if(k==1){string_copy(a[ca],b1[cb1]);ca++;cb1++;}
	else if(k==-1){string_copy(a[ca],b2[cb2]);ca++;cb2++;}
	else if(k==0){string_copy(a[ca],b1[cb1]);ca++;cb1++;
		string_copy(a[ca],b2[cb2]);ca++;cb2++;}
	}
	while(cb1<n1){string_copy(a[ca],b1[cb1]);ca++;cb1++;}
	while(cb2<n2){string_copy(a[ca],b2[cb2]);ca++;cb2++;}
}
void string_sort(char a[][12],int n){
	if(n==1){return;}
/*	if(n==2){
		int k=string_compare(a[0],a[1]);
		if(k==-1){swap_str(a[0],a[1]);
		return;}}*/
	char b1[n/2][12],b2[n-n/2][12];
	for(int i=0;i<n/2;i++){
		string_copy(b1[i],a[i]);}
	for(int i=0;i<n-n/2;i++){
		string_copy(b2[i],a[n/2+i]);}	
	string_sort(b1,n/2);
	string_sort(b2,n-n/2);
	merge(a,b1,b2,n/2,n-n/2);
}
int main(){
	int n;
	cin>>n;
	char a[n][12];
	for(int i=0;i<n;i++){
		cin>>a[i];}
	string_sort(a,n);
	for(int i=0;i<n;i++){
		cout<<a[i]<<endl;}

return 14;
}
