#include<iostream>
#include<cmath>

using namespace std;

int main(){
	int n;
	cin>>n;
	int arr[n-1];
	for (int i=0; i<n-1 ; i++)
		arr[i]=i+2;

	for(int j=0; j<n-1 ; j++)
		for(int k=2; k*(j+2)-2<n-1 ;k++)
			arr[k*(j+2)-2]=0;

	arr[0]=2;

	int v=0;
	for (int q=0; q<n-1 ; q++){
		if (arr[q]==0) continue;
		else v++;}

	int brr[v];

	for (int g=0; g<v ; g++)
		{
			for (int c=0 ; c<n-1 ;c++)
				if (arr[c] !=0) 
					{brr[g]=arr[c];
						arr[c]=0;
						break;}
				else continue;
		}


	for (int t=0; t<v ;t++ )
		if (t % 5 !=0) cout<<brr[t]<<" ";
		else cout<<endl<<brr[t]<<" ";

}

