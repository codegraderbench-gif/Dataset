#include<iostream>
using namespace std;


int string_compare(char *first,char *second){
int i = 0;
while (true){
if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] == 0) return -1;
if (second[i] == 0) return +1;
if (first[i] < second[i]) return 1;
if (first[i] > second[i]) return -1;
i++;
}
return 0;}

int argmin (char data[][12], int L){
int minindex = 0;
for(int j=1; j<L; j++){
if (string_compare(&data[minindex][12],&data[j][12])==-1){
 minindex = j;	
}
}return minindex;}


void string_sort (char data[][12], int n){
for(int i=n; i>1;i--){
int minindex = argmin(data,i);
char temp=data[minindex];
data[minindex]=data[i-1];
data[i-1]=temp;
}
}


int main(){
int n;
cin>>n;
char a[n][12];
char el[12];



//input
for (int i=0;i<n;i++){
cin>>el;
int j=0;
while(el[j]!='\0'){
j+=1;
}
for (int k=0;k<=j;k++){
a[i][k]=el[k];
}}

string_sort(a,n);

//output
for (int i=0;i<n;i++){
cout<<a[i];
}
}
