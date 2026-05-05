#include <cstring>
#include <iostream>
using namespace std;
int compc=0,swapc=0;
void swap(char *first, char *second)
{	
	char temp[11];
	int i=0;
	for(i=0;first[i]!='\0';i++)
	{
		temp[i] = first[i];
	}
	temp[i] = first[i];
	
	i=0;
	for(i=0;second[i]!= '\0';i++)
        {
                first[i] = second[i];
        }
        first[i] = second[i];
	
	i=0;
	for(i=0;temp[i]!= '\0';i++)
        {
                second[i] = temp[i];
        }
        second[i] = temp[i];
	

}
int compare(char *first, char * second)
{
	int i = 0;
	while (true)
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
void string_sort(char A[][11], int n)
{
	int i,j,compc=0,swapc=0;
	char temp[11];
	for (i = 0; i < n - 1; i++)
    	{
        
        	for (j = 0; j < n - i - 1; j++)
        	{
            		if (compare(A[j],A[j+1])<0)
                	{
				swap(A[j],A[j+1]);
				swapc++;
        		}
			compc++;
    		}
	}
	 j=0;
        for(int i=0;i<n;i++)
        {       
                j=0;
                while(A[i][j]!='\0')
                {
                        cout<<A[i][j]; j++;
                }
                cout<<"\n";
        }
	cout<<compc<<" "<<swapc;

}




int main()
{
	int n;
	cin>>n;
	char arr[n][11];
	for(int i=0;i<n;i++)
	{
		cin.getline(arr[i],11);
	}
	string_sort(arr,n);
}
