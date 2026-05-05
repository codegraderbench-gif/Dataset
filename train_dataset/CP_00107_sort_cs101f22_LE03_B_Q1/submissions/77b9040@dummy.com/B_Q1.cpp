#include<iostream>
using namespace std;
int string_compare(char w[][15],int j){
int a,b,n1,n2;n1=n2=a=b=0;
while(w[j][a]!='\0')a++;
while(w[j+1][b]!='\0')b++;
while(n1<a && n2<b){
if(w[j][n1]>w[j+1][n2])return -1;
else if(w[j][n1]<w[j+1][n2]) return 1;
else if(w[j][n1]==w[j+1][n2]){n1++;n2++;}
if(n1==a&& n2==b)return 0;
else if (n1==a) return 1;
else if(n2==b) return -1;
}
}
void myswap(char w[][15],int j){
int a,b;a=b=0;
while(w[j][a]!='\0')a++;
while(w[j+1][b]!='\0')b++;
char temp[a];
for(int i=0;i<=a;i++)temp[i]=w[j][i];
for(int i=0;i<=b;i++)w[j][i]=w[j+1][i];
for(int i=0;i<=a;i++)w[j+1][i]=temp[i];
}
void string_sort(char w[][15],int n){
int swap,compare;
swap=compare=0;
for(int i=1;i<n;i++){
for(int j=i-1;j>=0;j--){
 int k=string_compare(w,j);compare++;//compares w[j],w[j+1]
  if(k==1){myswap(w,j);swap++;}//swaps w[j] ,w[j+1]:
  else  break;
  }
 }
for(int i=0;i<n;i++){cout<<w[i]<<endl;}
cout<<compare<<endl<<swap;
}
int main(){
int n;cin>>n;
char w[n][15];
for(int i=0;i<n;i++){cin>>w[i];}
string_sort(w,n);
}
