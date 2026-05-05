#include<simplecpp>
main_program{
	
	int n;
	cin>>n;
	int arr[n](int n);

	for (int i=0;i<=(n-1);i++){
		
		if (arr[i]<arr[i+1]){
			return 1;
		    }
		
		else if (arr[i]>arr[i+1]){
			return 2;
		    }

		else {
			return 3;
		    }
		   


		}
	}


	