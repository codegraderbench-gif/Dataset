#include<bits/stdc++.h>
using namespace std;
#define max 12
int string_compare(string a, string b){
	int i=0;
	while(1){
		if(a[i]==0 && b[i]==0)return 0;
		if(a[i]==0) return -1;
		if(b[i]==0) return +1;
		if(a[i]<b[i])return -1;
		if(a[i]>b[i])return +1;
		i++;
	}
	return 0;
}

void merge(string b1[max], string b2[max], string a[max], int n1, int n2){
	int cb1,cb2,ca;
	cb1=cb2=ca=0;
	while(cb1<n1 && cb2<n2){
		if(string_compare(b2[cb2],b1[cb1]))a[ca++]=b1[cb1++];
		else if(string_compare(b1[cb1],b2[cb2]))a[ca++]=b2[cb2++];
		else {a[ca++]=b1[cb1++]; a[ca++]=b2[cb2++];}
	}
	
	while(cb1<n1)a[ca++]=b1[cb1++];
	while(cb2<n2)a[ca++]=b2[cb2++];
}

void string_sort(string* a, int n){
	if(n>1){
		string b1[n/2];
		string b2[n-n/2];
		for(int i=0; i<n/2; i++)b1[i]=a[i];
		for(int j=n/2; j<n; j++)b2[j-n/2]=a[j];
	string_sort(b1,n/2); string_sort(b2,n-n/2);
	merge(b1,b2,a,n/2,n-n/2);
}
}

int main(){
	int n;
	
	cin>>n;
	string a[n];
	for(int i=0; i<n; i++){cin>>a[i];}
	string_sort(a,n);
	for(int i=n-1; i>=0; i--){cout<<a[i]<<endl;}
}
