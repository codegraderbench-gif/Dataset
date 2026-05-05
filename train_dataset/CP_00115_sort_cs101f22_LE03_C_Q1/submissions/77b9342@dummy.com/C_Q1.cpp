#include<simplecpp>
 #define MAX 11
 
 int str_l(char *x)
{
	int L = 0;
	while (x[L] != '\0') L++;
return L;
}

 
void string_copy (char *dest, const char* source) {
	int i;
	for(i=0;source[i]!= '\0';i++){
		dest[i] = source[i];
	}
	dest[i] = source[i];
	}
	
void swap(char *a,char *b){
char *temp;
string_copy (temp,a);
string_copy (a,b);
string_copy(b,temp);}
	
 
int string_compare (char* first, char* second){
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

void string_sort(char inp[][MAX],int n){

{
    int i, j;
    for (i = 0; i < n - 1; i++)
    {
        // Last i elements will be in place after this for loop
        for (j = 0; j < n - i - 1; j++)
        {
            if(string_compare(inp[j],inp[j+1])==-1){
            swap(inp[j],inp[j+1]);}}}}}

 
main_program{
int n;
cin>>n;

char name[n][MAX];
int count=0;

while (cin.getline(name[count++], 11));


string_sort(name,n);
for (int i=0; i<count; i++)
cout  << " " << name[i] << " " << endl;}

