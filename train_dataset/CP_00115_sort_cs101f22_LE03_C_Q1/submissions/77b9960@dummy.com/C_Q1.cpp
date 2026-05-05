#include<iostream>
using namespace std;

void display (char A[]){
int i=0;
while (A[i]!="/0"){
cout << A[i];
}
cout<<" ";
}

void swap(char &a, char&b){
char temp;
temp=a;a=b;b=temp;
}

int string_compare(char a[],char b[]){
int i=0;
while (true){
if (a[i] == 0 && b[i] == 0) return 0;
if (a[i] == 0) return -1;
if (b[i] == 0) return +1;
if (a[i] < b[i]) return -1;
if (a[i] > b[i]) return +1;
i++;
}
return 0;
}

void string_sort(char A[][13],int n,int &a, int&b){
int i, j;
a=b=0;
for (i = 0; i < n - 1; i++){
for (j = 0; j < n - i - 1;j++){
if (string_compare(A[j],A[j+1])==-1){a++; continue;}
else if(string_compare(A[j],A[j+1])==0){a++; continue;}
else {swap(A[i],A[j]); b++;}
}
}
}

int main(){
int n,a,b; cin>>n;
char A[n][13];
for (int i=0;i<n;i++){
cin.getline(A[i],12);}
string_sort(A,n,a,b);
for (int i=0;i<n;i++) display(A[i]);
cout<<endl;
cout<<a<<" "<<b;
}
