#include<simplecpp>

main_program{
int n;
cin >> n;
int k=n;
int d=0;
int p=1;
for(int i=1; i<=n; i++)
{for(int s=k; s>=1; s--)
	{cout << p+d << " " ;
	p=d+i;
	d=d+1;
	} 
	cout << endl;
	k=k-1;
}

}