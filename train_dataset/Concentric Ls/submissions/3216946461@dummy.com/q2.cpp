#include<simplecpp>

main_program{
	int n;
	cin >> n;
	for(int i=1; i<=n; i++){
		if(i%2==0){
			int a=1;
			repeat(i){
				cout << "x";
				a++;
			}
			for(; a<=n; a++){
				cout << "o";
				if(a<n){
				       	cout << "x";
					a++;
				}
				if(a==n || a==n+1) cout << endl;
			}
		}
		else{
			int b=1;
			repeat(i){
				cout << "o";
				b++;
			}
			for(; b<=n; b++){
				cout << "x";
				if(b<n){
				       	cout << "o";
					b++;
				}
				if(b==n || b==n+1) cout << endl;
			}
	}
	      
}
}
