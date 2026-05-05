#include <iostream>

using namespace std;

int main()
{
int n;
cin>> n;
int a[n] ={};
for (int i = 0; i < n; i++)
{
	cin >> a[i];
}

int major = a[0];
int repeat = 0;

for (int i = 0; i < n; i++)
{
if (a[i] == a[0])
repeat++;
}

for (int i = 0; i < n; i++)
{
	int var= 0;
	if (a[i] != major)
	{
		for (int j = i; j < n; j++)
		{
			if (a[j] == a[i])
			var++;
		}
	}
	if (var > repeat)
	{
		repeat = var;
		major= a[i];
	}
}

cout << major << " " << repeat;
}
