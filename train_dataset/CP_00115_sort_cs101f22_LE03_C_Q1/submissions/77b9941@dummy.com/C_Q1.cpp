#include<iostream>
using namespace std;
int l=0,m=0;
const int MAX=12;
void swap(char *first,char *second){
m++;
char temp[MAX];
int i=0;
while(first[i]!=0){temp[i]=first[i];i++;}
temp[i]=0;
i=0;
while(second[i]!=0){first[i]=second[i];i++;}
first[i]=0;
i=0;
while(temp[i]!=0){second[i]=temp[i];i++;}
second[i]=0;
i=0;
}
int string_compare (char *first, char * second){
l++;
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
void string_sort(char A[][MAX],int n){
for(int i=0;i<n-1;i++){
for(int j=0;j<n-i-1;j++){
if(string_compare(A[j],A[j+1])==-1){
swap(A[j],A[j+1]);
}

}

}

}

int main(){
int n;
cin>>n;
if(n<=15){
char A[n][MAX];
for(int i=0;i<n;i++){
cin>>A[i];
}
string_sort(A,n);
for(int i=0;i<n;i++){
cout<<A[i]<<endl;
}
cout<<l<<" "<<m;


}
}
