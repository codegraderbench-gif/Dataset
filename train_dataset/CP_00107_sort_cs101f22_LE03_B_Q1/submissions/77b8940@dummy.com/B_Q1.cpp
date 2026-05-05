#include<iostream>
#define MAX 11
#include<cstdlib>
using namespace std;
int string_compare(char s1[], char s2[]){
int i=0;
while (true){
if (s1[i] == '\0' && s2[i] == '\0') return 0;
else if (s1[i]== '\0') return 1;
else if (s2[i] == '\0') return -1;
else if (s1[i] > s2[i]) return -1;
else if (s1[i] < s2[i]) return 1;
i++;
}
return 0;
} 
void string_sort(char s[][MAX], int n, int &k, int&l){
int i, j;
for (i=1; i < n; i++){
j = i;
while (j > 0){
if (string_compare(s[j], s[j-1]) == 1) {
swap(s[j],s[j-1]);
k++; 
l++;
}
else {
k++;
break;
}
j--;
}
}
}
int main(){
int n;
cin >> n;
char s[n][MAX];
for (int a=0; a < n; a++){
cin >> s[a];
}
int k,l;
k = l=0;
string_sort(s,n,k,l);
for (int a=n-1; a > -1; a--){
cout << s[a] << endl;
}
cout << k << endl << l;
}


