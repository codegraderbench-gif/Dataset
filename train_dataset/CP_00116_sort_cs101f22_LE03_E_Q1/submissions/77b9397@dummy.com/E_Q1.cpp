#include<iostream>
using namespace std;
void swap (float *a, float *b)
{
float temp;
temp =*a;
*a = *b;
*b = temp;
}
int argmax(float *length, int L)
{
int maxindex=0;
for(int j=1; j<L; j++)
{
if(length[maxindex] <length[j])
maxindex=j;
}
return maxindex;
}
void selection_sort (float *data, int n)
{
for(int i=n;i>1;i--)
{int maxindex= argmax(data,i);

swap(&data[maxidex],&data[i-1]);
}
}
int main(){
}
