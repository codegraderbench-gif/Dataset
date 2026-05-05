#include<simplecpp>
#define MAX 11

int string_compare(char x[], char y[])
{
for(int i=0; i<11; i++)
{
if(int(x[i])>int(y[i]))
{
return 1;
break;
}

else if(int(x[i])<int(y[i])) 
{
return -1;
break;
}
return 0;
}
}

void merge(char a[][MAX], char B1[][MAX], char B2[][MAX], int n1, int n2)
{
int cB1, cB2, cA; cB1 = cB2 = cA = 0; 
while (cB1 < n1 && cB2 < n2)
{
	
if (string_compare(B1[cB1],B2[cB2])==-1) a[cA++][MAX] = B1[cB1++][MAX]; 
	
if (string_compare(B1[cB1],B2[cB2])==1) a[cA++][MAX] = B2[cB2++][MAX];
	
if(string_compare(B1[cB1],B2[cB2])==0)
{ 
a[cA++][MAX] = B1[cB1++][MAX]; a[cA++][MAX] = B2[cB2++][MAX];
} 
}

while(cB1 < n1) a[cA++][MAX] = B1[cB1++][MAX];
while(cB2 < n2) a[cA++][MAX] = B2[cB2++][MAX];
}



void string_sort(char a[][MAX], int n)
{
if (n > 1)
{
char B1[n/2][MAX];
char B2[n-n/2][MAX]; 
for (int i=0;i<n/2;i++) { B1[i][MAX] = a[i][MAX]; }
for (int i=n/2;i<n;i++) { B2[i-n/2][MAX] = a[i][MAX]; }
string_sort(B1,n/2); string_sort(B2,n-n/2);
merge(a,B1,B2,n/2,n-n/2);
}
}

main_program{

int n;
cin>>n;

char a[n][MAX];

for(int i=0; i<n; i++)
{
cin>>a[i];
}

string_sort(a,n);

for(int i=0; i<n; i++)
{
cout<<a[i]<<endl;
}

}





