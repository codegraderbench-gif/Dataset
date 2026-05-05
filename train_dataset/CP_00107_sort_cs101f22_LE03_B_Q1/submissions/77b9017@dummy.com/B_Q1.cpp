#include<iostream>
#define MAX 12
using namespace std;

int comp_c=0,swap_c=0;

void sw(int a,int b,char s[][MAX]){
swap_c++;
char dum[12];

for(int i=0;i<12;i++){
    dum[i]=s[a][i];
}

for(int i=0;i<12;i++){
    s[a][i]=s[b][i];
}

for(int i=0;i<12;i++){
    s[b][i]= dum[i];
}

}


int cs(int a,int b,char s[][MAX]){
comp_c++;
int i=0;

while(true){

if(s[a][i] == '\0' && s[b][i] == '\0')return 0;
if(s[a][i] == '\0')return 1;
if(s[b][i] == '\0')return -1;
if(s[a][i] > s[b][i])return -1;
if(s[a][i] < s[b][i])return 1;
i++;

}
return 0;

}

void ss(char s[][MAX],int n){

for(int i=0;i<n;i++){
    cin>>s[i];
}

for(int i=1;i<n;i++){
    for(int j=i;j>0;j--){
        if( cs(j-1,j,s)!= -1 )break;
        sw(j-1,j,s);
    }
}

}

int main(){

int n;cin>>n;

char s[n][MAX];

ss(s,n);

for(int i=n-1;i>=0;i--){
    cout<<s[i]<<endl;
}
cout<<comp_c<<endl<<swap_c<<endl;
}
