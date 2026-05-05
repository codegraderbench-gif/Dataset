#include<iostream>
#include<cstring>
using namespace std;
int string_compare (char *first, char * second){
int i = 0;
while (true){
if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] == 0) return -1;
if (second[i] == 0) return +1;
if (first[i] < second[i]) return -1;
if (first[i] > second[i]) return +1;
i++;
}
}
void stringmerge(char a[100][100],char b1[100][100],char b2[100][100],int n1,int n2)
{
	int cb1,cb2,ca; cb1=cb2=ca=0;
	while(cb1<n1&&cb2<n2)
	{ 
		if(string_compare(b1[cb1],b2[cb2])==-1)
			a[ca++][100]=b1[cb1++][100];
		else if(string_compare(b1[cb1],b2[cb2])==1)
			a[ca++][100]=b2[cb2++][100];
		else{ 
			a[ca++][100]=b1[cb1++][100];
		   a[ca++][100]=b2[cb2++][100];}
			
	}
	while(cb1<n1) { a[ca++][100]=b1[cb1++][100];}
	while(cb2<n2) { a[ca++][100]=b2[cb2++][100];}
}
void string_sort(char x[100][100],int n1,int n2)
{
	if(n1>1)
	{
		char b1[100][100];char b2[100][100];
		for(int i=0;i<n1/2;i++) {
			for(int j=0;j<n2;j++)
			{b1[i][j]=x[i][j]; }}
		for(int i=n1/2;i<n1;i++){for(int j=0;j<n2;j++)
		{
			b2[i-n1/2][j]=x[i][j]; 
		}}
		string_sort(b1,n1/2,n2);
		string_sort(b2,n1-n1/2,n2);
		stringmerge(x,b1,b2,n1/2,n1-n1/2);
	
}}
int main()
{
	int n;
	cin>>n;
	char name[100][100];
 int count=0;

while (cin.getline(name[count++], 15)){ 
 if(count==n)
	 break;
}
	
	string_sort(name,n,15);
	for(int i=0;i<n;i++)
	{
	for(int j=0;j<=15;j++)
	{cout<<name[i][j];}
		cout<<endl;
	}
	
	
}

