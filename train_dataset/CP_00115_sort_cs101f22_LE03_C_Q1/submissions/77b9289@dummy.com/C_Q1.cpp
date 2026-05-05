#include<iostream>
using namespace std;
void bubble_sort(char *A[10][10], int n)
{
    int i, j;
    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - i - 1; j++)
        {
            if (A[i] > A[i + 1])
                for (int i=0;i<j;i++){
                char temp;
                A[i]=temp;
                temp=A[i+1];
              
               
        }
    }
}

int main(){
 int n;
 cin>>n;
 char A[n][10];
 bubble_sort(A,n);}


