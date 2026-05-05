#include<iostream>
using namespace std;

const int Max=15;

int m=0;
/*
void string_copy (char *dest,char* source) {
int i;
for(i=0;source[i]!= '\0';i++){
dest[i] = source[i];
}
dest[i] = source[i];
}



void myswap(char *a,char *b){
char t[Max];
string_copy(t,a);
string_copy(a,b);
string_copy(b,t);
}

*/
int string_compare(char *a, char *b){
m++;
int i = 0;
while (true){
if (a[i] < b[i]) return -1;
if (a[i] > b[i]) return +1;
i++;
}
return 0;
}

void string_sort(char inp[][Max],int n){
int i,j,s;
s=0;
for (i=1;i < n;i++){
j = i;
while ((j > 0) && ((string_compare(inp[j-1],inp[j]))==1)) {
swap(inp[j-1],inp[j]);
j=j-1;
s++;
}
}
for(int k=n-1;k>=0;k--){
cout<<inp[k]<<endl;
}
cout<<m<<endl;
cout<<s;
}


int main(){
int n;
cin>>n;
char inp[Max][Max];
//while (cin.getline(name[count++], 20));
for(int i=0;i<n;i++){
cin>>inp[i];
}
string_sort(inp,n);
}
