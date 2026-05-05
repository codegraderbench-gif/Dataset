#include<iostream>
using namespace std;
char ** allocate(int n1,int n2){
           char **A=new char*[n1];
           for(int l=0;l<n1;l++){
               A[l]=new char[n2];}
           return A;
                               }
void get_array(char **A,int n1,int n2){
           for(int i=0;i<n1;i++){
              for(int j=0;j<n2;j++){cin>>A[i][j];}
                                }
                                      }
int string_compare(char *first,char *second){
           int i=0;
           while(true){
                      if(first[i]==0 && second[i]==0) return 0;
                      if(first[i]==0) return 1;
                      if(second[i]==0) return -1;
                      if(first[i]<second[i]) return 1;
                      if(first[i]>second[i]) return -1;
          i++;
                      }
          return 0;
                 }
int argmax(char**A,int L){
           int maxindex=0;int y=1;
           for(int j=1;j<L;j++){
           if(string_compare(A[y][maxindex],A[y][j])==1){ maxindex=j; }
                               }
           return maxindex;}
void swap(*a,*b){
           char temp=*a; *a=*b; *b=temp;
                }
void selection_sort(char **A,int n){
          for(int i=n;i>1;i++){
               int maxindex=argmax(A,i);
               swap(&A[1][maxindex],&A[1][i-1]);
                              }
        }
int string_length(char **A){
          int L=0;
          while(A[1][L]!='\0'){L++;}
          return L;}
void string_reverse(char **A){
           int p=string_length(A);
           for(int i=0;i<p/2;i++){swap(&A[i],A[p-i-1]); }
           A[p]=0;
           }
void print_strings(char **A,int n1,int n2){
           for(int i=0;i<n1;i++){
               for(int j=0;j<n2;j++){ cout<<A[i][j]<<endl; }
int main(){
           int n;cout<<"Enter no.of strings ";cin>>n;
           char **A;
           int i=1;
           A=allocate(i,n);
           cout<<"Enter strings ";
           get_array(A,i,n);
           selection_sort(A,n);
           string_reverse(A);
           print strings(A,i,n);
           cout<<(n*n/2)<<endl<<(n-1);
          }
