#include<iostream>
#define max 100
using namespace std;

void swap(char*&a,char*&b){
	char t[max];
	int i=0;
	while(a[i]!='\0'){
		t[i]=a[i];i++;}
	t[i]='\0';
	i=0;
	while(b[i]!='0'){
		a[i]=b[i];i++;}
	a[i]='\0';
	i=0;
	while(t[i]!='\0'){
		b[i]=t[i];i++;}
	b[i]='\0';
	}

int string_compare(char *a,char*b){
	int i=0;
	while(true){
		if(a[i]=='\0' && b[i]=='\0') return 0;
		else if(a[i]=='\0') return -1;
		else if(b[i]=='\0') return 1;
		else if(a[i]>b[i]) return 1;
		else if(a[i]<b[i]) return -1;
		i++;}
	}

int string_sort(char a[][max],int n,int *noc){
	int count=0;
	for(int i=0;i<n;i++){
		bool flag=false;
		if(i==0) continue;
		else{
			int j=i;
			int gf=string_compare(a[j],a[j-1]);*noc+=1;
			while(string_compare(a[j],a[j-1])==1){
				swap(a[j],a[j-1]);count++;
				j--;flag=true;
				*noc+=1;
				if(j==0)break;}}
		if (flag==false)break;}
	return count;}

int main(){
	int n,noc=0;
	cin>>n;
	char words[n][max];
	for(int i=0;i<n;i++){
		cin>>words[i];}
	int h=string_sort(words,n,&noc);
	for(int i=0;i<n;i++){
		cout<<words[i]<<'\n';}
	cout<<noc<<"\n"<<h;}


