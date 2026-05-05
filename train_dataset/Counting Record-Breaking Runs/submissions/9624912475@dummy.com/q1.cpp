#include <simplecpp>
main_program{
	int n;
	cin >> n;
	float time;
	int flag = 0;
	float record = 20;
	for(int i = 1; i<=n; i++){
		cin >> time;
		if(time<record){
			record = time;
			flag+=1;
		}
		else{continue;}
	}
	cout << flag;
}