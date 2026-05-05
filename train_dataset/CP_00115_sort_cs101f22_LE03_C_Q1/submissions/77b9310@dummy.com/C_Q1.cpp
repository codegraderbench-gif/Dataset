
#include<iostream>
#define MAX 500
using namespace std;
void swap(char *x,char *y)
	{char temp[MAX][11];
	temp[0]=*x;
		*x=*y;
		*y=temp[0];
	}
		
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
 void bubblesort(char parent[][MAX],int n)
 	{    for(int j=0;j<n-1;j++)
 		{
 		for(int i=n;i>0;i--)
 	{	
 	if(string_compare(parent[i-1],parent[i])==1)
 		{swap(parent[i],parent[i+1]);
 		}
 			else continue;
 			}
 		
 		}
 	}
int main()
{int n;cin>>n;
char name[MAX][MAX];
int count=0;
for(int i=0;i<n;i++)
{cin>>name[i];
}
bubblesort(name,n);
for(int j=0;j<n;j++)
cout<<name[j]<<endl;
} 	
 	

