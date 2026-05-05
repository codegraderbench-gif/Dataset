#include<iostream>
using namespace std;

void swap(char i[],char j[]){
for(int k=0;k<12;k++){
char temp[k]=i[k];
i[k]=j[k];
j[k]=temp;
}
}

int string_compare (char* first, char* second){
int i = 0;
while (true){
if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] == 0) return -1;
if (second[i] == 0) return +1;
if (first[i] < second[i]) return 1;
if (first[i] > second[i]) return -1;
i++;
}
return 0;
}

void merge(char A[], int l, int mid, int r){
int n1=mid-l+1;
int n2=r-mid;
char a[n1];
char b[n2];
for(int i=0;i<n1;i++){
a[i] = A[i+l];
}
for(int i=0;i<n2;i++){
b[i] = A[mid+1+i];
}
int i=0;
int j=0;
int k=l;
while(i<n1 && j<n2){
if(a[i]<b[j]){
A[k]=a[i];
k++;i++;
}
else{
A[k]=b[j];
k++;j++;
}
}

while(i<n1){
A[k]=a[i];
k++;i++;
}
while(j<n2){
A[k]=b[j];
k++;j++;
}
}

void string_sort(char A[],int l,int r){
if(l<r){
int mid=(l+r)/2;
string_sort(A,l,mid);
string_sort(A,mid+1,r);
merge(A,l,mid,r);
}
}

int main(){
int n;
cin>>n;
int i=1;
char i++[12],i++[12],i++[12],i++[12],i++[12],i++[12],i++[12],i++[12],i++[12],i++[12],i++[12],i++[12];
i=1;
int k=1;
while(k<=n){
for(int j=0;j<12;j++){
cin>>i++[j];
}
k++;
}


i=1;
for(i=1;i<=n;i++){
for(int j=i+1;j<=n;j++){
if(string_compare(i,j)==-1){
swap(i,j);
}
}
}

for(i=1;i<=n;i++){
for(int j=0;j<12;j++){
cout<<i[j];
}
cout<<endl;
}



return 0;
}
