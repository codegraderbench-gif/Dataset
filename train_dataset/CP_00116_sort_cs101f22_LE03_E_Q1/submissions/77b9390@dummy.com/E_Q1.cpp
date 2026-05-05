#include<iostream>
using namespace std;


int string_compare (char *first, char * second){
int i = 0;
while (true){
if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] == 0) return -1;
if (second[i] == 0) return +1;
if (first[i] < second[i]) return -1;
if (first[i] > second[i]) return +1;
i++;
}}
void swap (char *a, char *b)
{
    float temp;
    temp = *a;
    *a = *b;
    *b = temp;
    
}

int argmax(char *marks, int L)
{
	int maxindex = 0;
	for(int j=1; j<L; j++){
		// update the index if a larger element is found
		if(marks[maxindex] < marks[j]) maxindex = j;
	}
	return maxindex;
}


void selection_sort (char *data, int n,int* acomp,int* aswp)
{
    for(int i=n; i>1;i--)
    {  
        int maxindex = argmax(data,i);
        *acomp=(i-1)+*acomp;
        // get the maximum of the first i elements
        if(aswp>=0)
        {swap(&data[maxindex],&data[i-1]); *aswp= *aswp+1;}
        
         // refer to earlier slides for this!
        // at this point, data[i-1] will be in the correct position for a sorted array
    }
}

int main()
{
  int n,comp=0,swp=0;
 
  
  cin>>n;
  char arr[n][11];
  for(int i=0;i<n;i++)
  {
    cin>>arr[i];
  }
  selection_sort(arr[11],n,&comp,&swp);
  
  for(int i =n-1;; )
  {if(i<0)break;
    cout<<arr[i]<<endl;
    i--;
    
  }
  cout<<comp<<endl;
  cout<<swp<<endl;
  
  
  

}
