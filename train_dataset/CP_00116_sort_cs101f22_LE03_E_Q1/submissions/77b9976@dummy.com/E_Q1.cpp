#include<iostream>
 using namespace std;
 #define MAX 100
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
 void string_sort(char *first ){
    for(int i=0;i<strlen(const  first);i++){
        int t=
    }
 }
int main(){
int n;
char first[n];
char second[n];
cin>>first>>second;
string_compare (first,  second);






}
