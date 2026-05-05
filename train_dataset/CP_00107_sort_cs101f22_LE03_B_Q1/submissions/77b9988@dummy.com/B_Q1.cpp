#include<iostream>
#include<cmath>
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
}
}


void string_copy (char *dest, const char* source) {
	int i;
	for(i=0;source[i]!= 0;i++){
		dest[i] = source[i];
	}
	dest[i] = source[i];
}
void insertion_sort (char A[15][12], int n) {
    int i, j;
    int string_swap,stringcomp;
    string_swap=stringcomp=0;  
    for (i=1;i < n;i++){ 
        j = i;
        while (j > 0 && string_compare(A[j-1],A[j])==1) { 
            char temp[12];
            string_copy(temp,A[j]);
            string_copy(A[j],A[j-1]);
            string_copy(A[j-1],temp);
            j = j - 1;
            string_swap++;
        }
        stringcomp++;
    }
    //now for reversing
     for (i=1;i < n;i++){ 
        j = i;
        while (j > 0 && string_compare(A[j-1],A[j])==-1) { 
            char temp[12];
            string_copy(temp,A[j]);
            string_copy(A[j],A[j-1]);
            string_copy(A[j-1],temp);
            j = j - 1;
            
        }
        
    }
   
    
    
 for(int p=0;p<n;p++)
    {
    cout<<A[p]<<endl;
    }
    cout<<stringcomp+1<<endl;
    cout<<string_swap<<endl;
   }

int main()
{
int n;
cin>>n;
char ARR[15][12];
for(int i=0;i<n;i++)
{
cin>>ARR[i];

}
insertion_sort(ARR,n);
}

