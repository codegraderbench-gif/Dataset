#include<iostream>
using namespace std;

void swap(char* a,char* b){
     int temp=*a;
     *a=*b;
     *b=temp;
     return;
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

void bubble_sort(char *A, int n)
{
    int i, j;
    for (i = 0; i < n - 1; i++)
    {
        
        for (j = 0; j < n - i - 1; j++)
        {
            if (A[j] < A[j + 1])
                swap(&A[j], &A[j + 1]);
        }
    }
    return;
}


int main(){
    int n,m;
    cin>>n>>m;
    char B[m]
    char A[n];
    for(int i=0;i<n;i++){
       cin>>A[i];
    }
    
    bubble_sort(A,n);
    for(int i=0;i<n;i++){
        cout<<A[i];
    }
    
    string_compare(A,B);
    cout<<endl;
}

