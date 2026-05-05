#include <iostream>
#include <iomanip>
using namespace std;
int collect(int A[], int k, int N)
{
    int sum=0;
   
    while(k<N)
    {
        sum+=A[k];
        k+=2;
    }
    return sum;

}

int main() 
{
    int N;
    cin>>N;
    int A[N];
    for(int i=0;i<N; i++)
    {
        cin>>A[i];
    }
    if(collect(A, 0,N)>collect(A,1,N ))
    cout<<collect(A,0,N);
    else
    cout<<collect(A, 1,N);
}
