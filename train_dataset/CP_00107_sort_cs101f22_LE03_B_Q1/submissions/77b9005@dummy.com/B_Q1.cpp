#include<iostream>
using namespace std;

int c=0;
void swap(char *&a, char *&b)
{
  
    char temp = *a;
    *a = *b;
    *b = temp;
   
    
    
}

int string_compare (char *first, char * second){

c++;
int i = 0;
while (true){
if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] == 0) return +1;
if (second[i] == 0) return -1;
if (first[i] < second[i]) return +1;
if (first[i] > second[i]) return -1;
i++;
}
return 0;


}
int s=0;
void string_sort (char A[][11], int n)                                             
{                                                                               
    int i, j;                                                 
                                                                                
    for (i=1;i<n;i++)                                                         
    {                                                                           
        j = i;     
                                                           
                                                                                
        while (j>0 && (string_compare(A[j-1],A[j])==-1))                                          
        {                                                                       
            s++;
            swap(A[j-1],A[j]);                                       
            j = j-1;  
                                           
        }

    }                                                                         
}
int main()
{
	int n;
	cin>>n;
	char A[n][11];
	for(int i=0;i<n;i++)
	{
		cin>>A[i];
	}
	string_sort(A,n);
	for(int i=0;i<n;i++)
	{
		cout<<A[n-i-1]<<endl;
	}
cout<<c<<endl;
cout<<s<<endl;


}

