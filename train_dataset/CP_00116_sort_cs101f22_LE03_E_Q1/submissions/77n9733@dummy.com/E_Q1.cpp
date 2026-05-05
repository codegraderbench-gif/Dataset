#include<simplecpp>

void swap (float *a, float *b)
{
    float temp;
    temp = *a;
    *a = *b;
    *b = temp;
}

int argmax (float *marks, int L)
{
	int maxindex = 0;
	for(int j=1; j<L; j++){
			if(marks[maxindex] < marks[j]) maxindex = j;
	}
	return maxindex;
}


void selection_sort (float *data, int n)
{
    for(int i=n; i>1;i--)
    {
        int maxindex = argmax(data,i); 
        swap(&data[maxindex],&data[i-1]); 
           }
}


main_program
{
    float A[100];
    int i,n;
    cin >> n;

    for (i= 0; i < n; i++)
    {
        
        cin >> A[i];
    }
    for (i= 0; i < n-1; i++)
    {
        cout << "uppercase"<<endl;
    }


    selection_sort(A,n);
    
    for (i= 0; i < n-1; i++)
    {
        cout << "lowercase"<<endl;
		cout<<1<< endl<<1;
}
    }
	
