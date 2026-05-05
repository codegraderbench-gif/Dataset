#include <simplecpp>
#include <cmath>
void prime (int n,int arr[])
{
	for(int i=0;i<n;i++){
		arr[i]=1; }
		arr[0]=0,arr[1]=0;
		for (int i=2;i<sqrt(n);i++){
			for (int j=i*i;j<n;j=j+i)
				arr[j]=0;
		}
	}
	main_program{
		int n;
		cin>> n;
		int arr[n];
		prime(n,arr) ; cout <<"\n";
		for (int c=0;c<12;c++){
			if (arr[c]==1){
				cout << c<<" ";

			}
		}
		cout <<"\n";
			for (int c=13;c<30;c++){
			if (arr[c]==1){
				cout << c<<" ";

			}
		}
		cout <<"\n";
			for (int c=31;c<48;c++){
			if (arr[c]==1){
				cout << c<<" ";

			}
		}
		cout << "\n";

		
		return 0;
}

	
