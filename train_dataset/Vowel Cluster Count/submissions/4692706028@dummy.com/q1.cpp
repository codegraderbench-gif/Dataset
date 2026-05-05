#include <simplecpp>

main_program{
	int n; cin >>n;
	bool current = false;
	bool prev;
	int clus = 0;
	while (n--){
		char c; cin >>c;
		prev = current;
		if (c=='a' || c=='e' || c=='i' || c=='o' || c=='u'){
			current = true;
		}
		else{
			current = false;
		}
		if (current && !n){
			clus++;
			continue;
		}
		if (prev && !current){
			clus++;
		}
	}
	cout << clus << endl;
}
