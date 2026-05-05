#include<simplecpp>
int const max=11;
int string_compare(char a[][max],char b[][max])
{
	for(int i=0;i<max;i++)

	{
		if(a[i][max] == 0 && b[i] [max]== 0) return 0;
		if(a[i][max]==0)return 1;
		if(b[i][max]==0)return 1;
		if(a[i][max]<b[i][max])
			return 1;
		if(a[i][max]>b[i][max])
			return -1;
		if(a[i][max]==b[i][max])
			continue;
		return 0;
	}
}
string string_sort(char a[][max])
{
	string temp;
	for(int i=0;i<n;i++)
	{
		string max1=0;
		for(int j=i;j<n;j++)
		{
			if(string_compare((a[i][max]),(a[j][max]))==-1)
			{
				max1=char[j][max];
				index=k;
			}

		}
		temp=a[k][max];
		a[i][max]=max1;
		a[k][max]=temp;


	}
	for(int i=0;i<n;i++)
	{
		cout<<a[i][max];
	}


}
main_program
{
	int n;
	cin>>n;
	char arr[n][max];
	for(int i=0;i<n;i++)
	{
		for(int j=0;j<max;j++)
		{
			char x;
			arr[i][j]=x;

		}

	}


}