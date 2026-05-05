#include<cmath>
#include<iostream>
#define MAX 100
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
void myswap(char& a,char& b){
char temp=a;
a=b;
b= temp;
 return;
}
int bubble_sort(int n,char A[][12]){
    int i;
    int c=0;
    for (i = 1; i < n ; i++)
    {
            if(string_compare(A[i-1],A[i])==1){
                swap(A[i-1], A[i]);
                c++;
                }
               
    }return c;
}

int main(){
int n;
int c;
cin>>n;
char s[n][12];
for(int i=0;i<n;i++){
cin>>s[i][12];
}
bubble_sort(n,s);
for(int i=0;i<n;i++){
cout<<s[i]<<" ";
cout<<bubble_sort(n,s);
}
}
