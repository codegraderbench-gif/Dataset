#include<iostream>
using namespace std;
#define MAX 100
int stringcomp=0,stringswap=0;
void swap(char &var1,char &var2){
int temp=var1;
var1=var2;
var2=temp;
                                 }

int string_compare(char var1,char var2){
stringcomp++;
if(var1<var2){return 1;}
else if(var1>var2){return -1;}
else{return 0;}

                                         }
void string_sort(char met[][MAX],int n){

int i,j,k;
for(k=0;k<n;k++){
for(i=0;i<n-1;i++){
for(j=0;j<n-1;j++){

int comparison=string_compare(met[i][j],met[i+1][j]);
if(comparison==1){swap(met[i],met[i+1]);stringswap++;break; }
         }}}

                           }

int main(){
int n;
cin>>n;
char met[MAX][MAX];
for(int i=0;i<n;i++){
cin>>met[i];
                     }
string_sort(met,n);

for(int i=0;i<n;i++){
cout<<met[i]<<" ";   }
cout<<endl<<stringcomp<<" "<<stringswap<<endl;
}

