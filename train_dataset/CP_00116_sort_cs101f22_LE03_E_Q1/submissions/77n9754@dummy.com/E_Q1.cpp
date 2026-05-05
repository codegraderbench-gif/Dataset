#include<simplecpp>
int string_compare(char *a,char *b)
{
int i=0;
	while(true)
{
	if(a[i]==0 && b[i]==0) return 0;
	if(a[i]==0) return -1;
	if(a[i]==0) return -1;

	if(a[i]<b[i]) return -1;
	f(a[i]>b[i]) return 1;
	i++;
	}
return 0;
}




main_program{
int n;
cin>>n;

char a[12][12];
char b[12][12];

	cin.getline(a,n);
	
	cin.getline(b,n);
	
	
	string_compare(a,b);
	
}
