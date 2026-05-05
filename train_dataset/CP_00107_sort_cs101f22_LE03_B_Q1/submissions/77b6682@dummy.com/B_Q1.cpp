#include<iostream>
using namespace std;

void swap(char *&a,char*&b){
 char t[100];
int i=0;
while(a[i]!='\0'){
 t[i]=a[i];
 i++;
}
t[i]='\0';

i=0;
while(b[i]!='\0'){
 a[i]=b[i];
 i++;
}
a[i]='\0';

i=0;
while(t[i]!=0){
 b[i]=t[i];
 i++;
}
b[i]='\0';
}

int strcom(char *a,char *b){

int i=0;
 while(true){
 if(a[i]==0 && b[i]==0) return 0;
 else if(a[i]==0) return -1;
 else if(b[i]==0) return 1;
 else if(a[i]<b[i]) return -1;
 else if(a[i]>b[i]) return 1;
i++;
 }
}

int strsort(char a[][100],int n,int &c){
c=0;bool flag;
int j;int count=0;
for(int i=1;i<n;i++){

j=i;
while(j>0){
 c++;

 if(strcom(a[j-1],a[j])==(-1)){
 swap(a[j],a[j-1]);
  count++;
 
}
 j=j-1;
  
 }

}
return count;
}

int main(){
 int n;
cin>>n;
int c;
char a[n][100];

for(int i=0;i<n;i++){
 cin>>a[i];
 }

int p=strsort(a,n,c);

for(int i=0;i<n;i++)
 cout<<a[i]<<endl;

cout<<c<<endl;
cout<<p;
}
