#include <simplecpp>
main_program{
	int n;
	double time;
	//double prevTime = 20;
    double leastTime = 20;
	cin >> n;
	int count = 0;
	for(int i = 0; i<n; i++){
		cin >> time;
		if(time<leastTime){
			count = count + 1;
            leastTime = time;
		}
		//prevTime = time;
	}
	cout << count;
}
