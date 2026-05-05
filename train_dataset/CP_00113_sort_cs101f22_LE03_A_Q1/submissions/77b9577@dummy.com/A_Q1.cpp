# include <iostream>
using namespace std;
# define MAX 100


int string_compare (char *first, char * second)
{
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


int main()
{
int n;
cin>>n;
char name[n][12];
int count=0;
while (count<n)
{
cin.getline(name[count++],12);
}
char *s1=name[0];
char *s2=name[1];
string_compare(s1,s2);
}
