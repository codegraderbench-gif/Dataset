#include <iostream>
#define MAX 12
using namespace std;
int string_compare (char *first, char * second){
int i = 0;
while (true){
if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] == 0) return +1;
if (second[i] == 0) return -1;
if (first[i] < second[i]) return +1;
if (first[i] > second[i]) return -1;
i++;
}
return 0;
}
int string_sort(char a[MAX][MAX],char b[MAX][MAX], int m, int& n, int& l){
     l=0;
     n=0;
     for(int i=0; i<m; i++){
          int t=0;
          for(int j=i; j<m-1; j++){
               if(string_compare(a[j], a[j+1])==-1){
                    t=j+1;
                    n++;
               }
          }   
          int k=0;  
               while(a[t][k]!=0){
                    b[i][k]=a[t][k];
                    k++;}
                    b[i][k]=0;
               if(i!=t){
                    l++;     
          }          
          
     }
}
int main(){
     int m;
     cin >> m;
     char a[MAX][MAX];
     char b[MAX][MAX];
     for(int i=0; i<=m; i++){
          cin.getline(a[i],12);
     }
     int l;
     int n;
     string_sort(a, b, m, n, l);     
     for(int i=0; i<=m; i++){
          cout << b[i] << endl;
     } 
     cout << n << endl << l;
}   
     
     
     
     
     
     
     
     
     
     
     
     
     
     
     
     
     
          
