#include<iostream>
#include<cmath>
using namespace std;
int argmax (int *scores, int L){
int maxindex = 0;
for(int j=1; j<L; j++){
// update the index if a larger element is found
if(scores[maxindex] < scores[j]) maxindex = j;
}
return maxindex;
}
int main()
{
	int n;cin>>n;int a[n],c[n],l;
	for(int i=0;i<n;i++)cin>>a[i];
	for(int b=0;b<n;b++)
	{
		int d=a[b];c[b]=0;
		for (int e=0;e<n;e++)
		{
			if(a[e]=d)c[b]+=1;
		}
	}
	int q=argmax(c,n);
	cout<<a[q]<<" "<<c[q];

}
