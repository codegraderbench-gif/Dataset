#include<simplecpp>
void swap (float *a, float *b)
{
    float temp;
    temp = *a;
    *a = *b;
    *b = temp;
}
int argmin (float *marks, int L, int n)
{
	int minindex = L;
	for(int j=L+1; j<n; j++){
		if(marks[minindex] > marks[j]) minindex = j;	//Update the minindex
	}
	return minindex;
}
void desired_sort (float *data, int n)
{
    for(int i=0;i<n-1;i++)
    {
        int minindex = argmin(data,i,n); //Call the argmin to find min from A[i] to A[n-1].
        swap(&data[minindex],&data[i]);  //swap the values A[i] and A[minindex] using call by refrence.
		//Now the first i+1 elements are in exact position as in sorted array.
   	}
}
main_program
{
    float A[30];
    int i,n;
	cin >> n;
    for (i= 0; i < n; i++)
    {
        cin >> A[i];
    }
    desired_sort(A,n);
    for (i= 0; i < n-1; i++)
    {
        cout << A[i] << " ";
    }
	cout << A[n-1];
}