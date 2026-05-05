#include<iostream>
#include<cstring>
using namespace std;


int string_compare (char *first, char * second){
int i = 0;
while (true){
if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] == 0) return +1;
if (second[i] == 0) return -1;
if (first[i] < second[i]) return +1;
if (first[i] > second[i]) return -1;
i++;
}
return 0;
}


void string_swap(char *A1,char* A2)
{
int len1=strlen(A1);
int len2=strlen(A2);
int i,j;
i=j=0;
while(i<len1 && j<len2)
{
char temp=A1[i];
A1[i]=A2[j];
A2[j]=temp;
i++;
j++;

}

while(i<len1)
{
A2[j]=A1[i];
i++;
j++;
}
while(j<len2)
{
A1[i]=A2[j];
i++;
j++;
}
}


void string_sort(char sent[][12], int n)
{
for(int i=n; i>1; i--)
{
int maxindex=0;
for(int j=1; j<i; j++)
{

int c=string_compare(sent[j], sent[maxindex]);
if(c==1){maxindex=j;}
}
string_swap(sent[maxindex], sent[i-1]);
}

}


int main()
{
	int n;
	cin>>n;
	char sent[n][12];
	 int sentc[n];
 int sents[n];
int count=0;
	while (cin.getline(sent[count++], 12)); //terminated by ctrl d
	string_sort(sent, n);
for(int j=0; j<n; j++)
	{
cout<<sent[j]<<endl;
	 //0entc[j]=0;
 	//sents[j]=0;
	}

}