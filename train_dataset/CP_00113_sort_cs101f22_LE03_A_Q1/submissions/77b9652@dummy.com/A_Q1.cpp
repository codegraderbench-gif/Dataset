#include <iostream>
using namespace std;
#define max 20
int check(char a[max][max],int i,int j)
{
 int k=0;
while (true){
if (a[i][k] == 0 && a[j][k] == 0) return 0;
if (a[i][k] == 0) return -1;
if (a[j][k] == 0) return +1;
if (a[i][k] < a[j][k]) return -1;
if (a[i][k] >a[j][k]) return +1;
k++;
}
return 0;
}
void string_sort(char a[max][max],int i,int j)
{
 int h,w,u;
char b[max];
for(h=0;a[i][h]!='\0';h++)
{
 b[h]=a[i][h];
}
b[h]='\0';
for(w=0;a[i][w]!='\0';w++)
{
 a[i][w]=a[j][w];
}
a[i][w]='\0';
for(u=0;a[i][u]!='\0';u++)
{
 a[i][u]=b[u];
}
a[i][u]='\0';
}

void arrange(char a[max][max],int n)
{int i,j;
for(i=0;i<n+1;i++)
{
 for(j=0;j<n-i;j++)
{
 if(check(a,j,j+1)==-1)
{
 string_sort(a,j,j+1);
}
}
}
}  
int main()
{
char name[max][max];
int counter[max];
int i,j;
int n;
int k,z=0;
cin>>n;
for(i=0;i<n+1;i++)
{
 cin.getline(name[i],20);
cout<<"\n";
}


arrange(name,n);
for(i=0;i<=n;i++)
{
 for(j=0;name[i][j]!='\0';j++)
{ 
 cout<< name[i][j];
}
cout<<"\n";
}
}
