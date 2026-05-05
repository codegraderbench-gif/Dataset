#include<iostream>
using namespace std;
int string_compare(char *s1,char *s2);
void string_sort(char **str,int n){
int i,j;
for(i=0;i<n-1;i++){
 for(j=0;j<n-i-1;j++){
 if(string_compare(str[i],str[i+1])>0){char *s;
       s=str[i];str[i]=str[i+1];str[i+1]=s;
}
   }
  }
}
int string_compare(char *s1,char *s2){
int i=0;
while(true){
 if(s1[i]==0&&s2[i]==0)return 0;
 if(s1[i]==0)return 1;
 if(s2[i]==0)return -1;
 if(s1[i]<s2[i])return 1;
 if(s1[i]>s2[i])return -1;
 i++;
}
return 0;
}

int main(){
int n;
cin>>n;
int strings[n];
struct inpstr{char str[12];};
inpstr set[n];
for(int i=0;i<n;i++){cin>>set[i].str;}
int A[];
/*for(int i=0;i<n;i++){
 for(int j=0;j<n;j++){A[i]=string_compare(set[i].str,set[j].str);}
*/
string_sort(set[n],n);}
