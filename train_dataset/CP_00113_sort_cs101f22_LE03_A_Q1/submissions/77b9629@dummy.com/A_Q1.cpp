#include<iostream>
using namespace std;

int string_compare(char *s1,char *s2){

int i=0;
while(true){
if(s1[i]==0 && s2[i]==0) return 0;
if(s1[i]==0) return 1;
if(s2[i]==0) return -1;
if(s1[i]<s2[i]) return 1;
if(s1[i]>s2[i])return -1;
i++;
}
return 0;
}

void merge(char s[][12],char b1[][12],char b2[][12],int n1,int n2){
int cb1,cb2,ca;
cb1=cb2=ca=0;

while(cb1<n1 && cb2<n2){
if(string_compare(b1,b2)==1) {s[ca][12]=b1[cb1][12];ca++;cb1++;}
else if(string_compare(b1,b2)==-1) {s[ca][12]=b2[cb2][12];ca++;cb2++;}
else{s[ca][12]=b1[cb1][12];ca++;cb1++; s[ca][12]=b2[cb2][12];ca++;cb2++;}
}

while(cb1<n1){s[ca][12]=b1[cb1][12];ca++;cb1++;}
while(cb2<n2){s[ca][12]=b2[cb2][12];ca++;cb2++;}

}

void string_sort(char s[][12],int n){

if(n>1){
char b1[n/2][12],b2[n/2][12];

for(int i=0;i<n/2;i++){b1[i][12]=s[i][12];}
for(int i=n/2;i<n;i++){b2[i-n/2][12]=s[i][12];}

string_sort(b1,n/2); string_sort(b2,n-n/2);
merge(s,b1,b2,n/2,n-n/2);
}
for(int i=0;i<n;i++){
cout<<s[i]<<endl;}


}

int main(){

int n;
cin>>n;
char s[n][12];

for(int i=0;i<n;i++){
cin>>s[i];
}
string_sort(s,n);
}
