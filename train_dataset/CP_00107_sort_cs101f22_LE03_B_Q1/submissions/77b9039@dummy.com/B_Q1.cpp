#include<iostream>
using namespace std;
void copy(char*a,char*b){int i=0;
while(a[i] != '\0'){b[i] =a[i];i++;}
b[i]='\0';
}

void swap(char*a,char*b){
char temp[12];
copy(b,temp);
copy(a,b);
copy(temp,a);
}

int string_compare(char a[],char b[]){
int i=0;
while(true){
if(a[i] == '\0' && b[i] == '\0'){return 0;}
if(a[i] == '\0' ){return -1;}
if(b[i] == '\0' ){return 1;}
if(a[i]> b[i]){return 1;}
if(a[i]< b[i]){return -1;}
i++;}
}
void sort(char a[][12],int n,int &s,int &c)
{
for(int i=1;i<n;i++){
int j =i;
while(j>0 && (string_compare(a[j-1],a[j]) > 0))
{
swap(a[j],a[j-1]);s++;c++;
j--;}
if(j>0){c++;}
}
}

int main(){
int n,c=0,s=0;
cin>>n;
char a[n][12];
for(int i=0;i<n;i++){cin>>a[i];}
sort(a,n,s,c);
for(int i=n-1;i>=0;i--){cout<<a[i]<<endl;}
cout<<c<<endl;
cout<<s;
}
