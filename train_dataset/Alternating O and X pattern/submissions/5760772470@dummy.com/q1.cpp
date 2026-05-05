#include <simplecpp>

main_program{
	int n = 0, spaces = 0;
	cin>>n;
	for(int i = 0; i < n; i++){
		spaces = i;
		for(int j = 0; j < spaces; j++)
			cout<<" ";

		for(int k = 0; k < n-i; k++){
			if(k%2 == 0)
				cout<<"O";
			else
				cout<<"X";
		}
		cout<<"\n";
	}
}
