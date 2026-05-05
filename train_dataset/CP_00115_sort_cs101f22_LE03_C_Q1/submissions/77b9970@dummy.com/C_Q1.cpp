#include<iostream>
using namespace std;

void string_swap(char* a, char* b)
{
	char temp[20];
	int i;
	for(i=0;a[i]!= 0;i++){
		temp[i] = a[i];
	}
	temp[i] = a[i];
	
	int j;
	for(j=0;b[j]!= 0;j++){
		a[j] = b[j];
	}
	a[j] = b[j];
	
	int k;
	for(k=0;temp[k] != 0;k++){
		b[k] = temp[k];
	}
	b[k] = temp[k];
}

int string_compare (char *first, char * second){
	int i = 0;
	while (true){
		if (first[i] == 0 && second[i] == 0) return 0;
		if (first[i] == 0) return 1;
		if (second[i] == 0) return -1;
		if (first[i] < second[i]) return 1;
		if (first[i] > second[i]) return -1;
		i++;
	}
	return 0;
}

void string_sort(char A[][20], int n, int &numcomp, int& numswap)
{
	    int i, j;
	    numcomp=numswap=0;
	   
    for (i = 0; i < n - 1; i++)
    {
	 bool flag = false;
        for (j = 0; j < n - i - 1; j++)
        {
        	
        	int w = string_compare(A[j],A[j+1]);
        	numcomp++;
        	
            if (w==1)
            {
                string_swap(A[j], A[j + 1]);
                numswap++;
                flag = true;
            }
            
	   
        }
        if(flag==false)break;

    }
}

int main()
{
	int n, numswap, numcomp;
	cin>>n;
	char a[20][20];

	for(int i=0; i<n; i++)
	{
		cin>>a[i];
	}
		
	string_sort(a, n, numcomp, numswap);
	
	for(int i=0; i<n; i++)
	{
		cout<<a[i];
		if(i!=n-1) cout<<" ";
	}
	
	cout<<endl<<numcomp<<" ";
	cout<<numswap;

}
