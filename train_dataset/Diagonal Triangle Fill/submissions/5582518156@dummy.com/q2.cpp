#include <simplecpp>
main_program{
	int n;
	cin >> n;
	int delta = 00;
	int out = 01;
	for(int i = 0; i<n; i++){
		delta = i;
		out = (i+1)*(i+2)/2; 
		for(int j = n-i; j>0; j--){
			if(out<10){
				cout << "0" << out << " ";
			}else{
				cout << out << " ";
			}
			delta = delta + 1;
			out = out + delta;
		}
		cout<<"\n";
	}
}

