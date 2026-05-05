#include <simplecpp>

main_program{
	int n;
	cin>>n;
	for (int i=1;i<=n;i++){
		for (int j=1;j<=n;j++){
			if (i%2!=0){
				if (j%2==0 && j>i) cout<<"x";
				else cout<<"o";
			}
			else{
				if ((j<=i)||(j%2==0)) cout<<"x";
				else cout<<"o";
			}
		}
		cout<<endl;
	}
}