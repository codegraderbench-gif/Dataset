#include<iostream>
using namespace std;
#define max 100
int i,n;
int string_compare(char *first,char *second)
{
  int i=0;
  while(true)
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

void swap(char *name[n][i][,char *name[n][i+1],int i)
{

	char t[20]=*name[i];
	*(name+i)=*(name+i+1);
	*(name+i+1)=t;
}

void string_sort( char *name[20][20],int n)
{

	for(int j=0;j<n-1;j++)
	{
	for(int i=0;i<n;i++)
	{
      if(string_compare(&name[i],&name[i+1]==-1))
      	{
      		swap(&name[i],&name[i+1],i);
      	}	


	}
}



}





int main()
{
  

  int n;
  cin>>n;

  
char name[n][20];
int count=0;
while (cin.getline(name[count++], 20)); 

string_sort(name,n);
for (int i=0; i<count; i++)
cout << "\t" << name[i] << endl;
}






