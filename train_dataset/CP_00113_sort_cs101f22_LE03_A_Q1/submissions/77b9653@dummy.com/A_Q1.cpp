#include<simplecpp>
#include<cstring>
#define MAX 12
void merge(char name[][MAX],char *B1,char *B2,int n1,int n2){
int cB1,cB2,cA;
cB1=cB2=cA=0;
while(cB1<n1 && cB2<n2){
if(B1[cB1]<B2[cB2]) name[cA++]=B1[cB1++];
else if(B1[cB1]>B2[cB2]) name[cA++]=B2[cB2++];
else{name[cA++]=B1[cB1++]; name[cA++]=B2[cB2++];}
}
while(cB1<n1) name[cA++]=B1[cB1++];
while(cB2<n2) name[cA++]=B2[cB2++];
}
void mergesort(char *name, int n){
if(n>1){
char B1[n/2], B2[n-n/2];
for(int i=0;i<n/2;i++){B1[i]=name[i];}
for(int i=n/2;i<n;i++){B2[i-n/2]=name[i];}
mergesort(B1,n/2);
mergesort(B2,n-n/2);
merge(name,B1,B2,n/2,n-n/2);
}
}
int main(){
int n;
cin>>n;
char name[n][12];
for(int i=0;i<n;i++){
cin.getline(name[i],12);
}
mergesort(name,n);
for(int i=0;i<n;i++){
cout<<name[i]<<endl;
}
}
