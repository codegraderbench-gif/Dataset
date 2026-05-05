#include<iostream>
using namespace std;
int main ()
{
	int n;
	cin >> n;
	int a[n], max = 0, b[n], c[n];
	for(int i = 0; i < n; i++)
	cin >> a[i];

	/*
	for(int i = 0; i < n; i++)
	{
		int p = i;
		for(int j = i; j < n; j++)
		{
			if(a[j] < a[p])
			p = j;
		}

		int t = a[p];
		a[p] = a[i];
		a[i] = t;
	}
	*/

	int l = 0, x = 0, t = 0;
	for(int i = 0; i < n; i++)
	{
		bool f = false;
		for(int j = 0; j < x; j++)
			if(b[j] == a[i])
			{
				f = true;
				break;
			}
		if(f) continue;


		b[x] = a[i];
		c[x] = 0;
		for (int j = i; j < n; j++)
		{
			if(a[j] == b[x])
				c[x]++;
		}
		if(c[x] > max)
			max = c[x];
		x++;

		/*
		if(a[l] != a[i])
		{
			b[x] = a[l];
			c[x] = i-l;
			if(c[x] > max) max = c[x];
			x++;
			l = i;
		}
		*/
	}

	for(int i = 0; i < x; i++)
		if(c[i] == max) 
			cout << b[i] << " " << c[i] << endl;
}