#include<iostream>
using namespace std;
#define MAX 100
int min(int a, int b)
{ if(a>b) return b; else if(a<b) return a; else return a;}

int len(char *s)
{ int count; 
  for(int i=0; s[i]!='\0';i++) {count++;}
  return count;}
    
int string_compare(char *s1, char*s2)
{
 cin>>s1>>s2; 
 int a, b; 
 a=len(s1); b=len(s2);
 int c=min(a,b); 
 for(int i=0; i<c; i++)
 {
  if(s1[i]>s2[i]) return -1;
  else if(s1[i]<s2[i]) return 1;
  else continue; 
  }
  return 0; 
}

//void string_sort(char s[][MAX], int n)
//{
 //for(int i=0;i<n-1;i++)
 //{ for(int j=0; j<n-1-i;j++)
   //{ if(string_compare==-1) swap(s[j], s[j+1]);}
   //}
 //}

  
 

int main()
{
 int n; cin>>n;
 }
