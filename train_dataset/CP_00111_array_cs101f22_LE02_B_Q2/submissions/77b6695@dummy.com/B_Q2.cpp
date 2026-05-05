#include <iostream>
using namespace std;

int max (int *a, int b)
{
int maxi=a[0];
for (int i=0 ; i < b ; i++)
{	if(a[i] > maxi) maxi=a[i];
}	
return maxi;
}

int main () 
{
int N = 1e6+2;
int n; cin >> n;
	int arr[n]; 
	for (int i=0; i<n; i++) {cin >> arr[i];}
	
	int s[N]; 
	for (int j=0 ; j<N ; j++) {s[j]=0;}
	
for (int i=0 ; i<n ; i++) 
	{
	s[arr[i]] ++ ;   
	}
	
int e = max(s,N);

for (int j=0 ; j<N ; j++) {
if (s[j]==e) cout <<j; 
}	
cout << " " << e;
}
