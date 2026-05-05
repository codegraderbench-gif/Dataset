#include<iostream>
using namespace std;
#define MAX 100
int string_compare (char* s1, char *s2){
int i = 0;
while (true){
if (s1[i] == 0 && s2[i] == 0) return 0;
if (s1[i] == 0) return +1;
if (s2[i] == 0) return -1;
if (s1[i] < s2[i]) return +1;
if (s1[i] > s2[i]) return -1;
i++;
}
cout<<i;
return 0;
}
void string_copy (char *dest,  char* source) {
	int i;
	for(i=0;source[i]!= '\0';i++){
		dest[i] = source[i];
	}
	dest[i] = source[i];
	}

void myswap (char*s1, char* s2){
char *temp;
string_copy (temp, s1);
string_copy (s1, s2);
string_copy (s2, temp);
}

void bubblesort (char s[][12], int n){
  int i, j;
    for (i = 0; i < n - 1; i++)
    {
        // Last i elements will be in place after this for loop
        for (j = 0; j < n - i - 1; j++)
        {
		string_compare (s[j], s[j+1]);
		int q=0;
		if (string_compare (s[j], s[j+1])==-1) {
                myswap(s[j], s[j + 1]);
		q++;
		}
		cout<<q;
        }
    }
}


int main(){
int n;
cin>>n;
char s[n][12];
for (int i=0; i<n; i++){
cin.getline(s[i], 12);
}
bubblesort (s, n);
for (int i=0; i<n; i++){
cout<<s[i];
} 
}


