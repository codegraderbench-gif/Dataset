#include<iostream>
using namespace std;

int string_compare(char *first, char * second){
int i=0;
while (true){
if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] < second[i]) return 1;
if (first[i] > second[i]) return -1;
i++;
}
}

void string_sort(char* s, char* rev_s){
int n = string_length(s);
for(int i=0;i<n;i++){
rev_s[n-1-i] = s[i];
rev_s[n] = 0;
}
}
int main(){

unsigned int n;
cin>>n;

char chr[n];
char reverse[n];

for(int i=0;i<n;i++){
cin>>chr;
}

sting_sort(chr, reverse);

for(int i=0;i<n;i++){
cout<<reverse<<endl;
}
return 0;
}
