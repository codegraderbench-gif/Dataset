#include<iostream>
using namespace std;
# define max 100

  
  int stringlength(char *p){
    int n=0;
    while(p[n]!=0) n++;
    return n;
}

  int string_compare(char *p,char *q,int n1,int n2){
    int c1=0,c2=0;
    while(true){
     if(c1<n1&&c2<n2){
       if(p[c1]>q[c2]) return 1;
       if(p[c1]<q[c2]) return -1;  
       cp1++;
       cp2++;
     }
    else if(c1<n1) return 1;
    else if(c2<n2) return -1;
    else return 0;
    }
}



 

 void merge(a[][max],char b[][max],char c[][max],int n1,int n2){
   int c1=0,c2=0;
   for(int i=0;i<n1+n2;i++){
     if(c1<n1&&c2<n2){
       if(string_compare(b[c1],c[c2],stringlength(b[c1]),stringlength(c[c2]))==-1)  { a[i]=c[c2]; c2++;} 
       if(string_compare(b[c1],c[c2],stringlength(b[c1]),stringlength(c[c2]))==1)  { a[i]=c[c1]; c1++;} 
       if(string_compare(b[c1],c[c2],stringlength(b[c1]),stringlength(c[c2]))==0)  { a[i]=c[c1]; c1++;} 
       }
    else if(c1<n1){
      a[i]=c[c1]; c1++;
    }
    else if(c2<n2){
      a[i]=c[c2]; c2++;
    }
   }
  }
 void string_sort(char a[][max],int n){
    while(n>1){
   char b[max][max],c[max][max];
  
   for(int i=0;i<n/2;i++){
    b[i]=a[i];
   }
 for(int i=0;i<n-n/2;i++){
    c[i]=a[i+n/2];
   }  
  string_sort(b,n/2);
  string_sort(c,n-n/2);
  merge(a,b,c,n/2,n-n/2);
}

 int main(){
  int n;
  cin>>n;
  char a[max][max];
  for(int i=0;i<n;i++){
     cin.getline(a[i],12);
    }
  string_sort(a,n);
  for(int i=0;i<n;i++) cout<<a[i]<<endl;
 }
  






























