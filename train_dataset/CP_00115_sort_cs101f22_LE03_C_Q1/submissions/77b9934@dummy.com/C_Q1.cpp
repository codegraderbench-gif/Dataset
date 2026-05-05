
#include<iostream>
using namespace std;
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
void swap(int &a,int  &b){
int temp=a;a=b;b=temp;}
void string_sort(char A[][12], int n,int &c)
{
    int i, j;
    for (i = 0; i < n - 1; i++)
    {
        // Last i elements will be in place after this for loop
        for (j = 0; j < n - i - 1; j++)
        {
            if (A[j][0] > A[j + 1][0])
               { swap(A[j], A[j + 1]);c+=1;}
		
        }
    }
}
int main(){
int n;
cin>>n;
char A[n][12];
for(int i=0;i<n;i++){
cin>>A[i];
A[i][11]='\0';}
int count=0;int c=0;
for(int i=0;i<n;i++){
for(int j=n-1;j>i;j--){
string_compare(A[i],A[j]);
count+=1;}
}
string_sort(A,n,c);
for(int i=0;i<n;i++){
cout<<A[n-1-i]<<" ";}
cout<<count<<endl;
cout<<c;}
