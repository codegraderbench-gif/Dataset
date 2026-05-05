#include <simplecpp>

main_program{
	int n;
	cin>>n;
	for (int i=0; i<n;++i){
		bool isX = false;
		for (int j=0; j<i;j++) cout<<" ";
		for (int j=0; j<n-i;j++){
			if (isX) cout<<"X";
			else cout<<"O";
			isX = !isX;
		}
		cout<<endl;
	}
}