#include<iostream>
#define Max 11
using namespace std;
int string_compare (char *first, char * second){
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
int minindex(char s[][Max],int n){
 		for(int i=0;i<n;i++){
 			for(int j=0;j<Max;j++){
 				char a[n];
 				a[i]=s[i][j];
 			}
 		}
 				for(int k=0;k<n;k++){
 					int cnt=string_compare()
 				}
 			}
 		}
}
 		}
}