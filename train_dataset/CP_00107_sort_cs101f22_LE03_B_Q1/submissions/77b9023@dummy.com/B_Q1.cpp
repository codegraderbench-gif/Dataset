#include<iostream>
using namespace std;

#define MAX 12


int string_compare (char arr1[MAX], char arr2[MAX],int* a){
    *(a)+=1;
    for(int i=0;i<MAX;i++){
        if (arr1[i] > arr2[i]) return -1;
        if (arr2[i] > arr1[i]) return 1;
    }
    return 0;
}

void swap (char arr1[MAX], char arr2[MAX],int* b)
{   
    *(b)+=1;
    char temp [MAX];
    for (int i=0;i<MAX;i++){
        temp[i]=*(arr1+i);
    }


    for (int i=0;i<MAX;i++){
        *(arr1+i)=*(arr2+i);
    }
    
    for (int i=0;i<MAX;i++){
        *(arr2+i)=temp[i];
    }
    
}



void insertion_sort (char Arr [][MAX], int n, int* a,int* b)
{
    int i,j;

    for (i=1;i < n;i++)
    {
        j = i;

        while (j > 0 && string_compare(Arr[j-1],Arr[j],a)==1)
        {
            swap (Arr[j],Arr[j-1],b);
            j = j - 1;
        }
    }
}








int main(){
int n;
cin>>n;

char twoDarray [n][MAX];
int a=0,b=0;

for (int i=0;i<n;i++){
    cin>>twoDarray[i];
}

insertion_sort (twoDarray,n,&a,&b);

for (int i=0;i<n;i++){
    cout<<twoDarray[i]<<endl;
}
cout<<a<<endl<<b;
}