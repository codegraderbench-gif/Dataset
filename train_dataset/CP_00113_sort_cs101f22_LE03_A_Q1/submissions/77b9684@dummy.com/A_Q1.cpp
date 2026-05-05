#include<simplecpp>
 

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
int main() {
int n;
cin >> n;
char first[n];
 cin >> first;
 char second[n];
 cin >> second;
 string_compare(first,second);
 cout << string_compare(first,second);}
