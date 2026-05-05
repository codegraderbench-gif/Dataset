#include<iostream>
using namespace std;
int s=0;
int string_compare(char* a,char* b){
int i=0;
while(true){
if(a[i]==b[i]) return 0;
if(a[i]==0) return -1;
if(b[i]==0) return 1;
if(a[i]<b[i]) return 1;
if(a[i]>b[i]) return -1;
i++;
}
}
void string_sort (char *A, int n) {
    int i, j,s=0;
    for (i=1;i < n;i++){ 
        j = i;
        while (j > 0 && string_compare(A[j-1],A[j])=1) { 
            swap (&A[j],&A[j-1]);
            j = j - 1;
		s++;
        }
    }
}
int main(){
int n;
cin>>n;
input[n][11];
for(int i=0;i<n;i++){
cin>>input[i][11];
}
string_sort(input,n);
for(int i=0;i<n;i++){
cout<<input[i][11];
}
cout<<s;
}
