#include<iostream>
#include<cstring>
using namespace std;

int l=0,m=0;


int compare (char *first, char * second){
int i = 0;l++;
while (true){
if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] == 0) return -1;
if (second[i] == 0) return 1;
if (first[i] < second[i]) return -1;
if (first[i] > second[i]) return 1;
i++;
}
return 0;
}
void swap(char *a1,char *a2){
m++;
for(int i=0;i<12;i++){char temp=a1[i];a1[i]=a2[i];a2[i]=temp;}
}
void sort(char a[][12],int n){
for(int i=1;i<n;i++){int j=i;
while (j > 0 && compare(a[j-1],a[j])==1){swap(a[j],a[j-1]);j--;}
}
}
int main(){
int n;cin>>n;
char a[n][12];
for(int i=0;i<n;i++)cin>>a[i];
sort(a,n);
for(int i=n-1;i>=0;i--)cout<<a[i]<<endl;
cout<<l<<endl<<m;
return 0;
}
