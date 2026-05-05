#include<bits/stdc++.h>
using namespace std;
int string_compare (char *first, char * second){
int i = 0;
while (true){
if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] == 0) return -1;
if (second[i] == 0) return +1;
if (first[i] < second[i]) return 1;
if (first[i] > second[i]) return -1;
i++;
}
cout<<i<<endl;
return 0;
}
void string_sort(char* A,int n)
{
    int i, j;
    for (i = 0; i < n-1; i++)
    {
        // Last i elements will be in place after this for loop
        for (j = 0; j <n - i - 1; j++)
        {
            if (A[j] > A[j + 1])
                swap(A[j], A[j + 1]);
        }
    }
    char temp=A[0];
    for(int i=0;i<n-1;i++)
    {
     
      if(i<n-1)
      A[i]=A[i+1];
      }
      A[n-1]=temp;
      
          cout<<A<<endl;
          cout<<"the number of swaps performed="<<n/2<<endl;
}
int main()
{
   int n;
    cin>>n;

char arr[n][12];
   for(int i=0;i<m;i++){
		for(int j=0;j<12;j++){
			cin >> arr[i][j];
        }
    }
       for(int i=0;i<m;i++){

			cout<<string_sort(arr[i],sizeof(arr[i]))<<endl;
       
    }
    
}
