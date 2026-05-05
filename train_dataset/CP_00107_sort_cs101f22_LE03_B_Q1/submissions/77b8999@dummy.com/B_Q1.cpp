#include<iostream>
#include<cstring>
using namespace std;
int cmp=0;
int sw=0;
int string_compare(char *first,char *second){
      int i=0;
      while(true){
       if(first[i]==0 && second[i]==0) return 0;
       if(first[i]==0) return -1;
       if(second[i]==0) return 1;
       if(first[i]<second[i]) return -1;
       if(second[i]<first[i]) return 1;
      i++;
     }
     return 0;}

void string_sort(char x[100][100],int n){
        int i,j;
        char c[100];
        for (i=1;i<n;i++){
        j=i;
        int p=string_compare(x[j-1],x[j]); cmp++;
        while(j>0&& string_compare(x[j-1],x[j])==-1){ 
               sw++;
               strcpy(c,x[j]);
               strcpy(x[j],x[j-1]);
               strcpy(x[j-1],c);
          j--;
        }
    }
}

int main(){
        char x[100][100];
        int n;
        cin>>n;
        for(int i=0;i<n;i++){
          cin>>x[i];
        }
        string_sort(x,n);
        for(int i=0;i<n;i++){
         cout<<x[i]<<endl;}
        cout<<cmp+1<<endl<<sw;
}

