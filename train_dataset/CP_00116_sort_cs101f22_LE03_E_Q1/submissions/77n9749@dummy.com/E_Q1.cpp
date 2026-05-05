#include<iostream>
using namespace std;
#define MAX 12

void read(char str[][MAX],int n){

for(int i=0;i<n;i++){int j=0;
	while(a[i][j]!='\n'){cin>>str[i][j];j++;}
}
}

int string_compare(char str[][MAX]){
     int b[2];
    char str[2][MAX];
    for(int i=0;i<2;i++){int j=0;
	   while(str[i][j]!='\n'){cin>>str[i][j];j++;}
	   b[i]=j;
    } 
int p=0,q=0;
   while(p<=b[0] && q<=b[1]){if(str[0][p]<str[1][q]){return 1;}
	        else if(str[0][p]>str[0][q]){return -1;}
		else{p++;q++;}
   }
   if(p==q){return 0;}
}


void string_sort(char str[][MAX],int n)




