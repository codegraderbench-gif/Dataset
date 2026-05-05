#include <iostream>
using namespace std;

#define max 12

void swap(char*& s1, char*& s2,int n)
{
	char* temp=s1;
	s1=s2;
	s2=temp;
}

int string_compare(char* s1, char* s2,int n)
{
	int d=0;
	for (int i=0;i<n ; i++)
	{
		if (s1[i]>s2[i]) {d=-1;break;}
		if (s1[i]<s2[i]) {d=1;break;}
		if (s1[i]==s2[i] && s1[i]=='\0' && s2[i]=='\0') {d=0;break;}
		if (s1[i]=='\0')  {d=1;break;}
		if (s2[i]=='\0') {d=-1;break;}
	}
	return d;
} 

void string_sort(char s[][max], int n, int& num_comp_op, int& num_swap_op)
{
    int i, j;
    
    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - i - 1; j++)
        {
            int flag=string_compare(s[j],s[j+1],n);
            
            num_comp_op++;
            
            if (flag==1)
            {
                swap(s[j],s[j + 1]);
                num_swap_op++;
            }
        }
    }
}

int main()
{
	int n,num_comp_op=0, num_swap_op=0;
	cin>>n;
	
	char s[n][max];
	for (int i=0;i<n;i++)
	{
		cin>> s[i];
	}
	
	string_sort(s,n,num_comp_op, num_swap_op);
	//cout<<string_compare(s[0],s[1],n);
	
	for (int i=0;i<n;i++)
	{
		cout<< s[i]<<" ";
	}
	cout<<endl;
	cout<<num_comp_op<< " "<<num_swap_op;
}

