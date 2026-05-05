#include<simplecpp>
#define max 100
int compare(char a[],char b[],int &k);
void sort(char a[][max],int n);

main_program{
	int n,i;
	cin>>n;
	char a[max][max];
	
	for(i=0;i<n+1;i++)
	scanf("%s",a[i]);
	
	sort(a,n);
}

void sort(char a[][max],int n)
{
	int i,j,k=0,p=0;
	
	
    for (i=1;i<n;i++){
    if(a[i]==0)
    {continue;}
    
        j=i;
     	while (j > 0 && (compare(a[j],a[j-1],k)==-1) ){ 
            swap (a[j],a[j-1]);
            p++;
            j = j - 1;
        }
    }
	for(i=n-1;i>=0;i--)
	{ if(a[i]==0)
    {continue;}
    
	cout<<a[i]<<endl;}
	
	cout<<k<<endl<<p;
}

int compare(char a[],char b[],int &k)
{
k++;
	int l = 0;
while (1)
{
	if (a[l] == 0 && b[l] == 0) 
	return 0;
	if (a[l] == 0) 
	return -1;
	if (b[l] == 0) 
	return +1;
	if (a[l] < b[l]) 
	return -1;
	if (a[l] > b[l])
 	return +1;
	l++;
	}
return 0;
} 
