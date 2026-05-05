#include<iostream>
#include<cstring>
using namespace std;

int min_length(char *A, char* B)
{
    if(strlen(A) > strlen(B)){return strlen(B);}
    return strlen(A);
}

int string_compare(char *arr1, char *arr2)
{
    int n = min_length(arr1, arr2);
    for(int i=0; i<n; i++)
    {
        if(arr1[i] > arr2[i]){return 1;}
        else if(arr1[i] < arr2[i]){return -1;}
    }
    if(strlen(arr1) == strlen(arr2)){return 0;}
    else if (strlen(arr1) > strlen(arr2)){return 1;}
    return -1;
}

void merge(char A[20][15], char B1[20][15], char B2[20][15], int n1, int n2)
{
  int cB1, cB2, cA; cB1 = cB2 = cA = 0;
  while (cB1 < n1 && cB2 < n2)
  {
	    if (string_compare(B1[cB1], B2[cB2]) == -1)
         {
            int k = strlen(B1[cB1]);
            for(int i=0; i<=k; i++)
            {
                A[cA][i] = B1[cB1][i];
            }
            cB1++;
            cA++;
         } 
	    else if (string_compare(B1[cB1], B2[cB2]) == 1)
        {
            int k = strlen(B2[cB2]);
            for(int i=0; i<=k; i++)
            {
                A[cA][i] = B2[cB2][i];
            }
            cB2++;
            cA++;
         } 
    	else if(string_compare(B1[cB1], B2[cB2]) == 0)
        { 
            int k = strlen(B1[cB1]);
            for(int i=0; i<=k; i++)
            {
                A[cA][i] = B1[cB1][i];
            }
            cB1++;
            cA++;
            k = strlen(B2[cB2]);
            for(int i=0; i<=k; i++)
            {
                A[cA][i] = B2[cB2][i];
            }
            cB2++;
            cA++;
        }
  }
  while(cB1 < n1)
       {
            int k = strlen(B1[cB1]);
            for(int i=0; i<=k; i++)
            {
                A[cA][i] = B1[cB1][i];
            }
            cB1++;
            cA++;
        } 
  while(cB2 < n2) 
        {
            int k = strlen(B2[cB2]);
            for(int i=0; i<=k; i++)
            {
                A[cA][i] = B2[cB2][i];
            }
            cB2++;
            cA++;
        } 
}

void mergesort (char A[20][15], int n)
{
  if (n > 1)
  {
		char B1[20][15], B2[20][15]; 
  for (int i=0;i<n/2;i++) { for(int j=0; j<strlen(A[i])+1; j++){B1[i][j] = A[i][j];} }
  for (int i=n/2;i<n;i++) { for(int j=0; j<strlen(A[i])+1; j++){B2[i-n/2][j] = A[i][j];}  }
     	mergesort(B1,n/2); mergesort (B2,n-n/2);
		merge(A,B1,B2,n/2,n-n/2);
  }
}


int main()
{
    int n; cin>>n; 
    char A[20][15];
    for(int i=0; i<n; i++)
    {
        cin>>A[i];
    }
    mergesort(A, n);
    for(int i=0; i < n; i++)
    {
        cout<<A[i]<<endl;
    }

    return 0;
}