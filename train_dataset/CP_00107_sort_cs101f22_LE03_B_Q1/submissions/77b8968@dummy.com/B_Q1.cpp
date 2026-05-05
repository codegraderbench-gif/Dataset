#include<iostream>
#define max 100
using namespace std;
int swaps=0;
int compare=0;
void input(char a[][max],int n)
{
for(int i=0;i<n;i++)
{
cin>>a[i];
}
}
void output(char a[][max],int n)
{
for(int i=0;i<n;i++)
{
cout<<a[i]<<endl;
}
}
void swapss(char a[],char b[])
{
swaps++;
char temp[max];
int i=0;
while(a[i]!=0)
{
temp[i]=a[i];
i++;
}
temp[i]=a[i];
i=0;
while(b[i]!=0)
{
a[i]=b[i];
i++;
}
a[i]=b[i];
i=0;
while(temp[i]!=0)
{
b[i]=temp[i];
i++;

b[i]=temp[i];
}
}
int string_compare(char a[],char b[])
{compare++;
int i = 0;
while (true){
if (a[i] == 0 && b[i] == 0) return 0;
if (a[i] == 0) return +1;
if (b[i] == 0) return -1;
if (a[i] < b[i]) return +1;
if (a[i] > b[i]) return -1;
i++;
}
return 0;
}
void reverse(char a[][max],int n)
{
for (int i=0;i<n/2;i++)
{
swap(a[i],a[n-1-i]);
}
}

void string_sort(char a[][max],int n)
{
int i,j;
for(int i=1;i<n;i++){

j=i;
	while(j>0&&string_compare(a[j-1],a[j])==-1)
	{
	swapss(a[j-1],a[j]);
	j--;
	}
	}
	/*int j=0;
	while(j<i&&string_compare(a[i],a[j])==-1)
	{
	swapss(a[i],a[j]);j++;
	}}*/
	
}

int main()
{
int n;
cin>>n;
char a[n][max];
input(a,n);
string_sort(a,n);
reverse(a,n);
output(a,n);
cout<<compare<<endl<<swaps;

}
