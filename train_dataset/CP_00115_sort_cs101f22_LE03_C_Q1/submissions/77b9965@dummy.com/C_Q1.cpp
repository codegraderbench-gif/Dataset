#include<iostream>
using namespace std;
int string_compare(char *first , char *second){
int i=0;
while(true){
           if(first[i]==0 && second[i]==0) return 0;
           if(first[i]==0) return -1;
           if(second[i]==0) return +1;
           if(first[i]<second[i]) return -1;
           if(first[i]>second[i]) return +1;
           i++;
           }
return 0;
}
void swap(char *a, char*b){
 char temp =*a;
 *a=*b;
 *b=temp;
 }
void string_sort(char *A, int n){
int i, j ;
for(i=0; i<n-1; i++)
   {
    for(j=0; j<n-i-1; j++)
    {
     if(A[j]>A[j+1]){swap(&A[j], &A[j+1]);} 
    }
   }
for(i=0; i<n; i++){
                   cout<<A[i]<<" ";
                   cout<<endl;
                   }
                  
}
int main(){
char A[100][100];
int n; 
cin>>n;

for(int i=0; i<n; i++){
   for(int j=0; j<11; j++){
   cin>>A[i][j];
   }
   continue;
   }
string_sort(A[1], n);
}

