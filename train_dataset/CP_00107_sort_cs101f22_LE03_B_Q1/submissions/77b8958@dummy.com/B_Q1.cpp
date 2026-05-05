#include<iostream>
using namespace std;
#define M 12
void swap(char*&first,char *&second){
char*temp;
temp=first;first=second;second=temp;
}
int string_compare(char *first, char * second){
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
void string_sort(char sam [][M],int n,int&k,int&t){
int i,j;
for(i=1;i<n;i++){

for(j=i;j>0;j--){
int y=string_compare(sam[j],sam[j-1]);k++;
if(y==-1){swap(sam[j],sam[j-1]);t++;}
else continue;
}
}
}
int main(){
int n,count=0,k=0,t=0;
cin>>n;
char strings[n][M];
while(cin.getline(strings[count++],12));
string_sort(strings,n,k,t);
for (int i=0; i<n; i++)cout<<"\t" <<  strings[i] << endl;
cout<<k<<endl;
cout<<t;
}
