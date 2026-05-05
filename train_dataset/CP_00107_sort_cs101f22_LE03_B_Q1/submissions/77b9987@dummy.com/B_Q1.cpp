#include<iostream>
using namespace std;

#define MAX 200

int len(char A[]){
  int i=0;
  while(A[i]!=0){i++;}
  return i;
}


void token(char fir[],char ans[][MAX]){
   int i=0,j=0,k=0;
   while(k<len(fir)){
   if(fir[k]==' '){ j=0;i++; }
   else{
     ans[i][j]=fir[k];j++;
   }
   k++;
   }
}

int string_compare(char fir[],char sec[]){
  int i=0;
  while(true){
  if(fir[i]==0 && sec[i]==0){
  return 0;
  }
  else if(fir[i]==0){return 1;}
  else if(sec[i]==0){return -1;}
  else if(fir[i]<sec[i]){
  return 1;
  }
  else if(sec[i]<fir[i]){
  return -1;
  }
  i++;
  }
}

void swap(char A[],char B[]){
   for(int i=0;i<max(len(A),len(B));i++){
   char temp=A[i];
   A[i]=B[i];
   B[i]=temp;
   }
}

void string_sort(char A[][MAX],int n){
  int ans=0,sw=0;
  for(int i=0;i<n;i++){
    ans++;
    int j=i-1;
    bool flag=false;
    while(j>0 && string_compare(A[j],A[i])==-1){
    swap(A[j],A[j-1]);
    bool flag=true;
    j--;
    }
    if(flag){
    sw++;}
    }
    /*for(int j=0;j<i;j++){
    int com=compare(A[i],A[j]);
    ans++;
    if(com==-1){
    
    break;}
    }*/
    for(int i=0;i<n;i++){
cout<<A[i]<<endl;
}
cout<<ans<<endl<<sw<<endl;
}

int main(){


int n;
cin>>n;
char inp[MAX];
//cin.getline(inp,MAX);
char arr[MAX][MAX];
for(int i=0;i<n;i++)
{cin>>arr[i];}
string_sort(arr,n);



return 0;
}
