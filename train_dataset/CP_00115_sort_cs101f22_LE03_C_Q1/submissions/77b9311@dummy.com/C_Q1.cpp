#include<iostream>
#using namespace std;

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

int main()
{
	int n;
	char tokens[n+1][12];
	for(int i=0;i<=n-1;i++)
	{
		cin.getline(tokens[i],12);
	}

