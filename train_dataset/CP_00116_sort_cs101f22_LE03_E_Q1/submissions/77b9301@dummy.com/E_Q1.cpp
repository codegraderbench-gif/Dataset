#include<cstring>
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

int string_length (char *x)
{
	int L = 0;
	while (x[L] != '\0') L++;
return L;
}

void string_reverse(char* s, char* rev_s){
int n = string_length(s);
for(int i=0;i<n;i++) rev_s[n-1-i] = s[i]; 
rev_s[n] = 0; // what will happen if you did not include this statement?
}

int main(){
	int n;
	cin>>n;
	char xyz[n];
	for(int i=0;i<n;i++){
		cin >> xyz[i] ;
	}
	char abc[100];
	for(int i=0;i<n;i++){
		cin >> abc[i] ;
	}
	string_compare(xyz,abc);
	string_length(xyz);
	char rev_xyz[100];
	string_reverse(xyz,rev_xyz);

}