#include<iostream>
using namespace std;
#define maxa 15

int string_compare(char* s1,char* s2,int &n1){
n1++;
int i=0;
	while(s1[i]!=0 && s2[i]!=0){
	if(s1[i]>s2[i]){return 1;}
	if(s1[i]<s2[i]){return -1;}
	else{i++;}
	}
if(s1[i]==0 && s2[i]!=0){return -1;}
if(s1[i]!=0 && s2[i]==0){return 1;}
else if(s1[i]==0 && s2[i]==0){return 0;}
}

void myswap(char &a1,char &a2){
char temp;
temp=a2;
a2=a1;
a1=temp;
}

void string_sort(char str[][maxa],int n,int &n1,int &n2){
int i, j;
    for (i=2;i<n+1;i++){ 
    j = i;
        while(j>0 && (string_compare(str[j-1],str[j],n1)==-1)) { 
            for(int k=0;k<maxa;k++){
            myswap(str[j][k],str[j-1][k]);
            }
        n2++;
        j--;
        }
    }
}

void printout(char str[][maxa],int n){
for(int i=1;i<n+1;i++){cout<<str[i]<<endl;}
}

int main(void){
int n;
cin>>n;
int n1=0,n2=0;
char str[n+1][maxa];
	for(int i=0;i<n+1;i++){
		for(int j=0;j<maxa;j++){str[i][j]=0;}
	}
	for(int i=0;i<n+1;i++){cin.getline(str[i],maxa);}
string_sort(str,n,n1,n2);
printout(str,n);
cout<<n1<<endl<<n2;
}


