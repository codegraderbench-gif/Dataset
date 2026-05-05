#include<iostream>
using namespace std;
#define MAX 100
void swap(char a,char b)
{
char temp=a;
a=b;
b=temp;
}
  int  string_compare(char s1[MAX],char s2[MAX],int n)
  
  {int count =0;
  for(int i=0;i<n;i++)
  {
    if(s1[i]>s2[i])
    {  count++;
      return 1;
    }
    else{
    return -1;
    }
    if(s1[i]==s2[i]){
    return 0;}
    }
    return 0;}
    void string_sort(char s1[MAX],char s2[MAX],int n){
     int i,j;
     for(int i=0;i<n;i++)
     {
       j=i; while(j>0&&s1[j-1]>s1[j])
       {
          swap(&s1[j],&s1[j-1]);
           j=j-1;
           }
           }
     for(int i=0;i<n;i++)
     {
       j=i; while(j>0&&s1[j-1]>s1[j])
       {
          swap(&s2[j],&s2[j-1]);
           j=j-1;
           }
           }
           
           
           }
    
    void string_rev(char s1[MAX],char s2[MAX],int n){
    n=string_length(s1);
      for(int i=0;i<n/2;i++)
      {swap(&s1[i],&s1[n-1-i]);
      s1[n]=0;
      }
      for(int i=0;i<n/2;i++)
      {swap(&s2[i],&s2[n-1-i]);
      s2[n]=0;
      }
      for(int i=0;i<n;i++)
      {
      cout<<s1[i]<<' ';
      }cout<<"\n";
      for(int i=0;i<n;i++)
      {
      cout<<s2[i]<<' ';
      }cout<<"\n";
      cout<<"n"<<"\n";
      int t=n/2;
      cout<<t;
      
      
    }
  int main(){
   cin>>n;if(n>8){
   return 0;}
   char a[MAX][MAX],s1[MAX],s2[MAX];
   for(int i=0;i<2;i++){
   
   for(int j=0;j<n;j++)
   {
     cin>>a[i][j];
     }
     for(int i=0;i<n;i++)
     {
     s1[i]=a[i][0];
     }
     for(int i0;i<n;i++)
     
     {
     s2[i]=a[i][1];
     }
     
     string_compare(s1,s2,n);
     string_sort(s1,s2,n);
     string_rev(s1,s2,n);
     }
     }
