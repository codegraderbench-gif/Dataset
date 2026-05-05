#include<iostream>
#include<string>
#include<string.h>
using namespace std;
int string_compare(string *c,string *b1,string *b2,int n1,int n2){

int ca,cb1,cb2;ca=cb1=cb2=0;
while(cb1<n1&&cb2<n2){
			if(b1[cb1]<b2[cb2]){c[ca++]=b1[cb1++];return 1;}
			else if(b1[cb1]>b2[cb2]){c[ca++]=b2[cb2++];return -1;}
			else{c[ca++]=b1[cb1++];c[ca++]=b2[cb2++];return 0;}
			}
	while(cb1<n1){c[ca++]=b1[cb1++];}
	while(cb2<n2){c[ca++]=b2[cb2++];}
return 2;
}


string *string_sort(string *c,int n){
	if(n>1)
	{	
		string b1[n/2],b2[n-(n/2)];
		for(int i=0;i<n/2;i++){b1[i]=c[i];}
		for(int i=0;i<n-(n/2);i++){b2[i]=c[i+(n/2)];}
		string_sort(b1,n/2);string_sort(b2,n-(n/2));
		string_compare(c,b1,b2,n/2,n-(n/2));
	}

//for(int i=0;i<n;i++){cout<<a[i]<<endl;}

return c;

}


int main(){
int n;
cin>>n;
string c[n];

for(int i=0;i<n;i++){cin>>c[i];}
string_sort(c,n);
for(int i=0;i<n;i++){cout<<c[i]<<endl;}




}
