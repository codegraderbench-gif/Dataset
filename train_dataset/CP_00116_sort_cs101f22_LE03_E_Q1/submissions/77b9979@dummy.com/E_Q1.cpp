#include<iostream>
using namespace std;
int string_compare(char *first, char *second)
{
	int i = 0;
	while (true)
	{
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
	char s1[n],s2[n];
	cin>>s1;
	cin>>s2;
	string_compare(s1,s2);
}
