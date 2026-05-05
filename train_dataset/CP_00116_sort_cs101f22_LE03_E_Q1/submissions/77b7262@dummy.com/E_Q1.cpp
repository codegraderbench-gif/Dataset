#include<iostream>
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
void string_sort( char*string, int m){
int maxindex=0;
for (int i=1; i<m; i++){
if(string[maxindex]<string[i]) maxindex=i;
}
for(j=1; j<m; j--){
swap( string[maxindex], string[j-1]);
}
int main(){
int n;
cin>>n;
int A[n][MAX];
cin.getline(n,MAX);
}




























int main(){



