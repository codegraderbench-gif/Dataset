#include <iostream>
using namespace std;

int string_compare(char*a,char*b){
int i=0;
while(true){
if(a[i]==0&&b[i]==0)return 0;
else if(a[i]==0) return -1;
else if(b[i]==0) return 1;
else if(a[i]<b[i]) return -1;
else if(a[i]>b[i]) return 1;

}
}


void copy(char *d,char *s){
int i=0;
for(i=0;s[i]!='\0';i++){
d[i]=s[i];
}
d[i]=s[i];
}


void merge(char a[][12], char ab[][12],char ac[][12],int n1,int n2){

int cb1,cb2,ca;
cb1=cb2=ca=0;

while(cb1<n1 && cb2<n2){

if(string_compare(ab[cb1],ac[cb2])<0)copy(a[ca++],ab[cb1++]);
else if(string_compare(ab[cb1],ac[cb2])>0)copy(a[ca++],ac[cb2++]);
else copy(a[ca++],ab[cb1++]);

}
while(cb1<n1) copy(a[ca++],ab[cb1++]);
while(cb2<n2) (a[ca++],ac[cb2++]);

}

void string_sort(char a[][12],int n){

if(n>1){
char ab[n/2][12],ac[n-n/2][12];
for(int i=0;i<n/2;i++){
copy(ab[i],a[i]);
}

for(int i=n/2;i<n;i++){
copy(ac[i-n/2],a[i]);
}

string_sort(ab,n/2);
string_sort(ac,n/2);

merge(a,ab,ac,n/2,n-n/2);
}
}


 int main(){
int n;
n++;
cin>>n;
char a[n][12];

for(int i=0;i<n;i++){
cin.getline(a[i],11);
}

string_sort(a,n);
for(int i=0;i<n;i++){
cout<<a[i]<<endl;
}

return 0;
}
