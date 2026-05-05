#include <simplecpp>
void swap (int *a, int *b)
{
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}
int argmax (int *seq1, int L)
{
        int maxindex = 0;
        for(int j=1; j<L; j++){
                if(seq1[maxindex] < seq1[j]) maxindex = j;
        }
        return maxindex;
}
void selection_sort (int *data, int n)
{
    for(int i=n; i>1;i--)
    {
        int maxindex = argmax(data,i);
        swap(&data[maxindex],&data[i-1]);
    }
}
main_program
{
int n1;
cin>>n1;
int seq[n1];
for(int i=0;i<n1;i++)
	{
	cin>>seq[i];
	}
cout<<endl;
selection_sort(seq,n1);

int a[n1]={0};
a[0]=1;
for(int i=1;i<n1;i++)
	{
	int j=1;
	if (seq[i]==seq[i-1])
		{
		while (seq[i]==seq[i-1])
			{a[j]++;}
		}
	j=j+1;	
	}
int k=sizeof(a);
int s=argmax(a,k);
cout<<s;
}
