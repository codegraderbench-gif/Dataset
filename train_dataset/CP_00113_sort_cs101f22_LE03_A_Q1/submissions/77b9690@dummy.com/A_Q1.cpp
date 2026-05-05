#include<iostream>
using namespace std;
#define max 100;

void collectstrings(char string[][12], int n)
{
	for(int i=0;i<n+1;i++)
	{
		cin.getline(string[i],12);
	}
}

int string_compare(char* first, char* second)
{
	int i=0;
	while(true)
	{
		if(first[i]==0 && second[i]==0){return 0;}
		if(first[i]==0){return -1;}
		if(second[i]==0){return +1;}
		if(first[i]<second[i]){return-1;}
		if(first[i]>second[i]){return+1;}
		i++;
	}
}

void mergearray(char string[][12], char d1[][12], char d2[][12],int n1, int n2)
{
	int cd1,cd2,cs;cd1=cd2=cs=0;
	while(cd1<n1 && cd2<n2)
	{
		int x= string_compare(d1[cd1],d2[cd2]);
		if(x==-1)
		{
			int j;
			for( j=0;j<12;j++)
			{
				if(d1[cd1][j]!=0){string[cs][j]=d1[cd1][j];}
				else{break;}
			}
			string[cs][j]=0;
			cs++;cd1++;
		}
		if(x==1)
		{
			int j;
			for( j=0;j<12;j++)
			{
				if(d2[cd2][j]!=0){string[cs][j]=d2[cd2][j];}
				else{break;}
			}
			string[cs][j]=0;
			cs++;cd2++;
		}
		if(x==0)
		{
			int j;
			for( j=0;j<12;j++)
			{
				if(d1[cd1][j]!=0){string[cs][j]=d1[cd1][j];}
				else{break;}
			}
			string[cs][j]=0;
			cs++;cd1++;
			for( j=0;j<12;j++)
			{
				if(d2[cd2][j]!=0){string[cs][j]=d2[cd2][j];}
				else{break;}
			}
			string[cs][j]=0;
			cs++;cd2++;
		}
	}

	while(cd1<n1)
	{
		int j;
		for( j=0;j<12;j++)
		{
			if(d1[cd1][j]!=0){string[cs][j]=d1[cd1][j];}
			else{break;}
		}
		string[cs][j]=0;
		cs++;cd1++;
	}

	
	while(cd2<n2)
	{
		int j;
		for( j=0;j<12;j++)
		{
			if(d2[cd2][j]!=0){string[cs][j]=d2[cd2][j];}
			else{break;}
		}
		string[cs][j]=0;
		cs++;cd2++;
	}
}

void string_sort(char string[][12], int n)
{
	if(n>1)
	{
		char d1[n/2][12]; char d2[n-(n/2)][12];
		for(int i=0;i<n/2;i++)
		{
			int j;
			for( j=0;j<12;j++)
			{
				if(string[i][j]!=0){d1[i][j]=string[i][j];}
				else{break;}
			}
			d1[i][j]=0;
		}
		for(int i=n/2;i<n;i++)
		{
			int j;
			for( j=0;j<12;j++)
			{
				if(string[i][j]!=0){d2[i-(n/2)][j]=string[i][j];}
				else{break;}
			}
			d2[i][j]=0;
		}
		string_sort(d1,n/2); string_sort(d2,n-(n/2));
		mergearray(string,d1,d2,n/2,n-(n/2));
	}
}

void print_string(char string[][12], int n)
{
	for(int i=0; i<n;i++)
	{
		for(int j=0; j<12; j++)
		{
			if(string[i][j]!=0){cout<<string[i][j];}
			else{cout<<endl; break;}
		}
	}
}

int main(){
int n;
cin>>n;
char string[n][12];
collectstrings(string,n);
string_sort(string,n);
print_string(string,n);
}






