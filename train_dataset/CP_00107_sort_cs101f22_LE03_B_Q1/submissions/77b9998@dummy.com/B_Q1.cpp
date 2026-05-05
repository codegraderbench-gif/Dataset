#include<iostream>
#include<cstring>
using namespace std;

int k=0,o=0;
void swap(char *a,char *b){
    char temp=*a;
    *a=*b;
    *b=temp;
    k=k+1;
}

void input(char A[][11],int n){
    for(int i=0;i<n;i++){
          cin>>A[i][11];
    }
}

void insertion_sort (char A[][11], int n) {
    int i, j;
    for (i=1;i < n;i++){ 
        j = i;
       
        while (j > 0 && int strcmp(A[j-1][11],A[j][11])>0) {
          
 swap (&A[j][11],&A[j-1][11]);
            j = j - 1;
            o=o+1;
        }
    }
}

void print(char A[][11],int n){
  for(int i=n-1;i>=0;i++){
      cout<<A[i][11]<<endl; 
  }
  cout<<o<<endl;
  cout<<k<<endl;
}

int main(){
    int n;
    cin>>n;
    char A[n][11];
    input(A,n);
    insertion_sort(A,n);
    print(A,n);
    
}




