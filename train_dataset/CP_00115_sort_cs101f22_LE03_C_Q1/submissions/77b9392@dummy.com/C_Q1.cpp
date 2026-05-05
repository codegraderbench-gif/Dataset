#include<iostream>
using namespace std;
#define MAX 11

char**allocate_2d(char**A,int n)
{
A=new int*[m];
for(int i=0;i<MAX;i++)
{
A[i]=new int[MAX];
}

return A;
}

int string_compare(char*f,char*s)
{
int i=0;
while(true)
{
if(*(f+i)==0 &&*(s+i)==0)) return 0;
if(*(f+i)==0 ) return -1;
if(*(s+i)==0) return +1;
if(*(f+i)<*(s+i)) return -1;
if(*(f+i)>*(s+i)) return +1;
i++;
}
}
int string_length (char *x)
{
	int L = 0;
	while (x[L] != ‘\0’) L++;
return L;
}

void string_reverse_in_place (char* s){
int n = string_length(s);
for(int i=0;i<n/2;i++) swap(&s[i],&s[n-1-i]);
s[n] = 0;
}

void  string_sort(char*c)
{

for(int i=0;i<n;i++)
{
for(int j=0;j<n-1-i;j++)
{ int l=string_compare(c[j],c[j+1]);
  if (l==+1) { char*temp=c[j];
                      c[j+1]=c[j];
                      c[j]=temp;
                }
}
}

int main(){

char**c;
int n;
cin>>n;
c=allocate_2d(c,n);
for(int i=0;i<n;i++)
{  cin>>c[i];

}
for(i=0;i<n;i++)
{
 string_reverse_in_place(c[i]);
}
for(int i=0;i<n;i++){
 string_Sort(c[i);
}

}
