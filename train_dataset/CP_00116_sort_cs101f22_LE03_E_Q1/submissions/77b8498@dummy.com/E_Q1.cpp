#include<iostream>
using namespace std;
//string_compare function:
int string_compare (char *first, char * second){
int i = 0;
while (true){
if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] == 0) return +1;
if (second[i] == 0) return -1;
if (first[i] < second[i]) return +1;
if (first[i] > second[i]) return -1;
i++;
}
return 0;
}
//string_sort function:
char argmax (char *str, int L){
	int maxindex = 0;
	for(int j=1; j<L; j++){
		if(scores[maxindex] < scores[j]) maxindex = j;	
	}
	return maxindex;
}
void string_sort (char *str, int n){
for(int i=n; i>1;i--){                              //via selection sort
int maxindex = argmax(str,i); 
myswap(&data[maxindex],&data[i-1]); 
}
}

void string_reverse(char* s, char* rev_s){
int n = string_length(s);
for(int i=0;i<n;i++) rev_s[n-1-i] = s[i]; 
rev_s[n] = 0;
}

int main(){
int n;
cin >> n;
char str1[n][11];

for(int i=0;i<n;i++){
cin >> str1;
}

for(int i=0;i<n-1;i++){
string_compare(str1[i],str1[i+1]);
}
char * rev;
for(int i=0;i<n;i++){
string_sort(str1,n);
}
string_reverse(str1,rev);

for(int i=0;i<n;i++){
cout << str1[i][11];
}


return 0;
}
//This program has some errors !
//Due to unavailability of time I was not able to rectify them and complete this program.
//I hope partial marks will be provided.
