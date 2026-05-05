#include<iostream>
using namespace std;

void swap (float *a, float *b){
	
	float temp;
	temp = *a;
	*a = *b;
	*b = temp;
}

int argmin (float *A, int m)
{
	int minindex = 0;
	for(int j=1; j<m; j++){
		if(A[minindex] < A[j]) minindex = j;
	}
	return minindex;
}

void sort (float *B, int n)
{
    for(int i=n; i>1;i--)
    {
        int minindex = argmin(B,i);
        swap(&B[minindex],&B[i-1]);
 
    }
}
int main()
{
    float A[25];
    int i,n;
    cin >> n;

    for (i= 0; i < n; i++)
    {

        cin >> A[i];
    }

    sort(A,n);

    for (i= 0; i < n; i++)
    {
        cout << A[i] << " ";
    }
}
