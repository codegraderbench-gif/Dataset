#include<iostream>
using namespace std;

int string_compare (char *first, char * second){
int i = 0;
while (true){
if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] == 0) return -1;
if (second[i] == 0) return +1;
if (first[i] < second[i]) return +1;
if (first[i] > second[i]) return -1;
i++;
}

}

int main()
{
	int n;
	cin>>n;
	int j=12;
	char a[n][j];
	for(int i=0;i<n;i++)
	{
		cin.getline(a[i],j);
	}
	
	for(int i=1;i<n;i++)
	{	char b[12],c[12];
		for(int l=0;l<11;l++){b[i]=c[i]='\0';}
		
		for(int  j=0;j<11;j++)
		{
			 b[12]=a[i-1][j];
			 c[12]=a[i][j];
		}
			int d=string_compare(b,c);
			cout<<d<<endl;
			
		
	}
	
		

}
