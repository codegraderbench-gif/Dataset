#include <iostream>
using namespace std;

int string_compare (char *a, char * b){
	int i = 0;
	while (true){
		if (a[i] == 0 && b[i] == 0) return 0;
		if (a[i] == 0) return 1;
		if (b[i] == 0) return -1;
		if (a[i] < b[i]) return 1;
		if (a[i] >b[i]) return -1;
		i++;
	}
	return 0;
}

void merg(char**&a,char**&b1,char**&b2,int n1,int n2){
	int c1=0,c2=0,c=0;
	while(c1<n1 && c2<n2){
		if(string_compare(b1[c1],b2[c2])==1){a[c++]=b1[c1++];}
		else if(string_compare(b1[c1],b2[c2])==-1){a[c++]=b2[c2++];}
		else if(string_compare(b1[c1],b2[c2])==0){a[c++]=b1[c1++];a[c++]=b2[c2++];}
	}
	while(c1<n1){a[c++]=b1[c1++];}
	while(c2<n2){a[c++]=b2[c2++];}
}

void string_sort(char**&a,int n){
if(n>1){
	char**b1=new char*[n/2];
	char**b2=new char*[n-n/2];
	for(int i=0;i<n/2;i++){b1[i]=a[i];}
	for(int i=n/2;i<n;i++){b2[i-n/2]=a[i];}
	string_sort(b1,n/2);string_sort(b2,n-n/2);
	merg(a,b1,b2,n/2,n-n/2);
}
}

int main(){
	int n;
	cin>>n;
	char**a=new char*[n];
	for(int i=0;i<n;i++){
		a[i]=new char[12];
		cin>>a[i];
	}
	string_sort(a,n);
	for(int i=0;i<n;i++){cout<<a[i]<<endl;}
}
