#include<iostream>
using namespace std;

void swap (char a[20], char b[20]){
char temp[20] ;
temp[20]= a[20]; a[20] = b[20]; b[20] = temp[20]; return;
}

void input(char A[][20],int n){
for (int i=0;i<n;i++){
cin.getline(A[i],12);}}

int string_compare (char *first, char * second){
int i = 0;
while (true){
if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] == 0) return -1;
if (second[i] == 0) return +1;
if (first[i] < second[i]) return -1;
if (first[i] > second[i]) return +1;
i++;
}
return 0;
}

void string_sort(char A[][20], int n,int &s)
{  s=0;
    int i, j;
    for (i = 0; i < n ; i++)
    { 
        // Last i elements will be in place after this for loop
        for (j = 0; j < n ; j++)
        
        {int l = 0;
        while(A[j][l]=A[j+1][l]){l++;}
        
            if (A[j][l] < A[j + 1][l])
                swap(A[j], A[j + 1]);
                s++;
        }
}}

void print(char A[][20],int n){
for (int i=0;i<n;i++)cout<<A[i]<<endl;}

int main(){
int n,s;
cin>>n;

char A[n][20];
input(A,n);
string_sort(A,n,s);
print(A,n);
cout<<s;}
