#include<simplecpp>
main_program{
	int l;
	cin>>l;
	int n=l-1;
	int a[n];
	int x=2;
	for (int i=0;i<n;i++)
	{
	a[i]=x;
	x++;
	}
	int np[n];
	int k=0;
	int p=2;
	while (p<n){
		for (int i=1;i<n;i++)
		{
			if (a[i]%p==0)
			{
				if (a[i]!=p){
				np[k]=a[i];
				k++;
			}}
		}
		p++;
		for (int j=0;j<k;j++)
		{
			if (np[j]==p)
			{
				p++;
				continue;
			}
		}
	}
	int y=0;
	while (y<n){
		for (int i=0;i<k;i++){
			if (a[y]==np[i]){
				y++;
				continue;
			}
		}
		cout<<a[y]<<" ";
		y++;
	}
}