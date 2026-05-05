#include<iostream>
using namespace std;

int string_compare (char *first, char * second,int &p){
int i = 0;
p++;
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
int string_sort(char s[][11],int n,int &p){
int i, j,m=0;
    for (i=1;i < n;i++){
        j = i;
        while (j > 0 && string_compare(s[j],s[j-1],p)==1) { 
            swap (s[j],s[j-1]);
            j--;m++;
        }
    }
return m;
}
int main(){
  int n,q,p=0;
  cin>>n;
  char s[n][11];
  for(int i=0;i<n;i++) cin>>s[i];
  q=string_sort(s,n,p);
  for(int i=n-1;i>=0;i--) cout<<s[i]<<endl;
  cout<<p<<endl<<q;
}
