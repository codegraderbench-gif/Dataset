#include<simplecpp>
int string_length (char *x)
{
	int L = 0;
	while (x[L] != '\0') L++;
return L;
}
int string_compare (char *first, char * second){
int i = 0;
while (true){
if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] == 0) return -1;
if (second[i] == 0) return +1;
if (first[i] < second[i]) return -1;
if (first[i] > second[i]) return +1;
i++;
cout<<i;
}
return 0;
}
void string_reverse(char* s, char* rev_s){
int n = string_length(s);
for(int i=0;i<n;i++) rev_s[n-1-i] = s[i]; 
rev_s[n] = 0; 
cout<<rev_s[n];}
main_program{
char first[11],second[11],rev_first[11],rev_second[11];
int i, n;
cin>>n;
for(i=0;i<n;i++)cin>>first[i];
for(i=0;i<n;i++)cin>>second[i];
string_compare(first,second);
string_reverse(first,rev_first);
string_reverse(second,rev_second);
}
