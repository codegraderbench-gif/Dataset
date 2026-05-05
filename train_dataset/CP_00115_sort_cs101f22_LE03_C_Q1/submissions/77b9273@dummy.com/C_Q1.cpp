#include<iostream>
#include <cstring>
using namespace std;
#define MAX 12 
int count1=0;
int count2=0;

void string_copy (char *dest, const char* source) {
	int i;
	for(i=0;source[i]!= '\0';i++){
		dest[i] = source[i];
	}
	dest[i] = source[i];
}

void swap (char s1[], char s2[]){
	char Temp[MAX];
    string_copy (Temp,s1);
    string_copy (s1,s2);
    string_copy (s2,Temp);
}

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
return 0;
}

void string_sort(char A[][MAX], int n)
{
    int i,j;
    for (i=0; i<n-1;i++)
    {
        // Last i elements will be in place after this for loop
        for (j=0;j<n-i-1;j++)
        {	
     		count1++;
            if (string_compare(A[j],A[j + 1])<0){
            	swap(A[j],A[j+1]);
            	count2++;
            }      
        }
        
    }
}

void print_array(char A[][MAX],int n){
	for(int i=0;i<n;i++){
		cout << A[i]<<" ";
	}

}

int main(){

	int n;
	cin >> n;
	n=n+1;
	char arr[n][MAX];
	for(int i=0;i<n;i++){
		cin.getline(arr[i],MAX);
	}
	string_sort(arr,n);
	print_array(arr,n);
	cout << endl <<count1<<" "<<count2;
}