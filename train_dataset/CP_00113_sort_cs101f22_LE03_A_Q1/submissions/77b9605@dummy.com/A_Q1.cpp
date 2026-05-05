#include <iostream>

using namespace std;

void strcopy(char* a, char* b);
int string_compare(char* a,char* b);
void string_sort(char ar[][12], int n);
void merge(char a[][12], char b1[][12], char b2[][12], int n1, int n2);

int main()
{
 int n;
cin>>n;

char ar[n][12];

for(int i=0 ; i<n+1 ; i++) 
  cin.getline(ar[i],12);

string_sort(ar,n);

for(int i=0 ; i<n ; i++)
 {
  for(int j=0 ; ar[i][j]!='\0' ; j++)
  {
    cout<<ar[i][j];
  }
cout<<endl;
 }


}


int string_compare(char* a,char* b)
{

int i=0;
while(true)
 {
 if(a[i]==0 && b[i]==0) return 0;
  else if(a[i]==0)return -1;
  else if(b[i]==0)return 1;
 else if(a[i]<b[i]) return -1;
 else if(a[i]>b[i])return +1;
 i++;
 }
return 0;
}
void strcopy(char* a, char* b)
{
int z;
for(z=0 ; b[z]!='\0' ; z++)
  a[z]=b[z];
a[z]='\0';

}

void merge(char a[][12], char b1[][12], char b2[][12], int n1, int n2)
{
 int cp1,cp2,cpm;
 cp1=cp2=cpm=0;

 while(cp1<n1 && cp2<n2)
  {
   if(string_compare(b1[cp1],b2[cp2])==-1) {strcopy(a[cpm++],b1[cp1++]); }
  else if(string_compare(b1[cp1],b2[cp2])==1){ strcopy(a[cpm++],b2[cp2++]);}
 else if(string_compare(b1[cp1],b2[cp2])==0){ strcopy(a[cpm++],b2[cp2++]);cpm++;}
  }
 
while(cp1<n1){strcopy(a[cpm++],b1[cp1++]); }
while(cp2<n2){ strcopy(a[cpm++],b2[cp2++]); }
}

void string_sort(char ar[][12],int n)
{
if(n>1)
{
 char b1[n/2][12];
 char b2[n-(n/2)][12];

 for(int i=0 ; i<n/2 ; i++)
 {int j;
   for( j=0 ; ar[i][j]!='\0'; j++)
   {
     b1[i][j]=ar[i][j];
   }
b1[i][j]='\0';

  }

 for(int i=n/2 ; i<n ; i++)
 { int j;
   for( j=0 ; ar[i][j]!='\0'; j++)
   { 
     b2[i][j]=ar[i][j];
   }
b2[i][j]='\0';
}
 string_sort(b1, n/2);
 string_sort(b2, n-(n/2));

 merge(ar,b1,b2,n/2,n-(n/2));
 }
}
