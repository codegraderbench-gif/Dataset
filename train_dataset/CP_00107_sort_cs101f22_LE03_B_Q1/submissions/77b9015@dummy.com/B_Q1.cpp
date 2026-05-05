#include<iostream>
#include<cmath>
using namespace std;
#define max 100
int string_compare (char* f, char* s){
int i = 0;
while (true){
if (f[i] == 0 && s[i] == 0) return 0;
if (f[i] == 0) return 1;
if (s[i] == 0) return -1;
if (f[i] < s[i]) return 1;
if (f[i] > s[i]) return -1;
i++;
}
return 0;
}
void string_sort(char a[][max],int n){
int h=0,x=0;
for(int i=1;i<n;i++){
for(int j=i;j>0;j--){
int p=string_compare(a[j-1],a[j]);h++;
if(p==1){
swap(a[j-1],a[j]);x++;
}
}
}
for(int i=0;i<n;i++){cout<<a[i]<<endl;}
cout<<h<<endl;
cout<<x;
}

int main(){
int n;cin>>n;
char a[max][max];
for(int i=0;i<n;i++)
{
cin>>a[i];
}
string_sort(a,n);
return 0;
}
