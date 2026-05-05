#include<cstring>
#include<iostream>
using namespace std;
void int string_length (char *x){
int L = 0;
while (x[L] != ‘\0’) L++;
return L;
}
int main(){
char sq[1][11];
int count=0;
cout << "Enter at most 1 line with at most 11 characters :\n";
while (cin.getline(name[count++], 12)); 
for (int i=0; i<count; i++)
cout << "\t" << i << ". [" << sq[i] << "]" << endl;
}
int cin.getline(x,11);
char stringx[11]=" ";
char *x= stringx;
int string_length(stringx);
cout<<"L"<<" ";
int string_compare (char *first, char * second){
int i =0;
while(true){
if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] == 0) return -1;
if (second[i] == 0) return +1;
if (first[i] < second[i]) return -1;
if (first[i] > second[i]) return +1;
i++;
}
return 0 ;
}
 void string_reverse(char* s, char* rev_s){
int n = string_length(char *x);
for(int i=0;i<n;i++) rev_s[n-1-i] = s[i]; 
rev_s[n] = 0;
}
string_reverse();
