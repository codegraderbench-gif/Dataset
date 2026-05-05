#include<iostream>
using namespace std;
 int string_compare (char *a, char *b){
int i = 0;
while (true){
if (a[i] == 0 && b[i] == 0) return 0;
if (a[i] == 0) return 1;
if (b[i] == 0) return -1;
if (a[i] < b[i]) return 1;
if (a[i] > b[i]) return -1;
i++;
}
return 0;
}
int fmin( char **a,int n,int &c){
int minindex = 0;
for(int j=1; j<n; j++){
int k=string_compare(a[minindex],a[j]);	
if(k==-1) minindex = j;
c++;	
}
return minindex;
}
void myswap(char* &a,char* &b){
char *temp=a;
a=b;
b=temp;
} 
void string_sort (char **&a, int n,int &c,int &s){
for(int i=n; i>1;i--){
int minindex = fmin(a,i,c); 
if(a[minindex]!=a[i-1]) s++;
myswap(a[minindex],a[i-1]);
}
}
int main(){
int n,c=0,s=0;
cin>>n;
char **a=new char*[n];
for(int i=0; i<n; i++) a[i]=new char[12];
for(int i=0; i<n; i++) cin>>a[i];
string_sort(a,n,c,s);
for(int i=0; i<n; i++) cout<<a[i]<<endl;
cout<<c<<endl<<s;
}
