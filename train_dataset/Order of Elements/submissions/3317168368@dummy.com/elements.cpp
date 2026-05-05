#include <iostream>
using namespace std;
int main() 

{
    int max=0;
    int n;//numbers thatare to be entered in aray or series
    cin >> n;

   int numsarr[n]={} ;
    
int j;


for(int i=0;i<n;i++)
{
    cin >> numsarr[i];
}
for (j=(n-1); j>=0;j--)
{
    cout << numsarr[j]<<" ";
}
cout << endl;

for(int m=(n-1); m>=0; m--){
    if (numsarr[m]>numsarr[m-1])
    cout<< "A";
    else
    cout<< "D";
    
    
}
}

    
    
    




